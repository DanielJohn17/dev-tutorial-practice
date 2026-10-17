package main

import (
	"bufio"
	"context"
	"fmt"
	"io"
	"net/http"
	"net/http/httptest"
	"strings"
	"testing"
	"time"

	"reverseproxy/internal/proxy"
)

// 1. Validation Tests
func TestNewProxy_Validation(t *testing.T) {
	t.Run("valid URL", func(t *testing.T) {
		p, err := proxy.NewProxy("http://localhost:8080")
		if err != nil {
			t.Fatalf("unexpected error for valid URL: %v", err)
		}
		if p.TargetURL.String() != "http://localhost:8080" {
			t.Errorf("expected TargetURL to be 'http://localhost:8080', got %q", p.TargetURL.String())
		}
	})

	t.Run("invalid URL", func(t *testing.T) {
		_, err := proxy.NewProxy("://invalid-url")
		if err == nil {
			t.Fatal("expected error for malformed URL, got nil")
		}
	})
}

// 2. Core Happy Path: Streaming & Headers
func TestProxy_StreamingAndHeaders(t *testing.T) {
	var receivedXForwardedFor string

	upstream := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		receivedXForwardedFor = r.Header.Get("X-Forwarded-For")
		w.Header().Set("Content-Type", "text/plain")
		w.Header().Set("X-Custom-Upstream", "mock-server-v1")

		flusher, _ := w.(http.Flusher)

		for i := range 3 {
			_, _ = fmt.Fprintf(w, "event: chunk %d\n", i)
			flusher.Flush()
			time.Sleep(20 * time.Millisecond)
		}
	}))
	defer upstream.Close()

	p, err := proxy.NewProxy(upstream.URL)
	if err != nil {
		t.Fatalf("failed to create proxy: %v", err)
	}

	proxyServer := httptest.NewServer(p)
	defer proxyServer.Close()

	resp, err := http.Get(proxyServer.URL + "/stream")
	if err != nil {
		t.Fatalf("failed to call proxy: %v", err)
	}
	defer func() { _ = resp.Body.Close() }()

	// Assert upstream header forwarded to client
	if val := resp.Header.Get("X-Custom-Upstream"); val != "mock-server-v1" {
		t.Errorf("expected X-Custom-Upstream header, got %q", val)
	}

	// Assert X-Forwarded-For was forwarded to upstream
	if receivedXForwardedFor == "" {
		t.Error("expected upstream to receive X-Forwarded-For header, got empty")
	}

	// Assert streaming chunks arrived in order
	reader := bufio.NewReader(resp.Body)
	for i := range 3 {
		line, err := reader.ReadString('\n')
		if err != nil {
			t.Fatalf("chunk %d read error: %v", i, err)
		}
		expected := fmt.Sprintf("event: chunk %d", i)
		if !strings.Contains(line, expected) {
			t.Errorf("expected chunk to contain %q, got %q", expected, line)
		}
	}
}

// 3. Request Body Streaming (POST with body)
func TestProxy_RequestBodyStreaming(t *testing.T) {
	var receivedBody string

	upstream := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		bodyBytes, err := io.ReadAll(r.Body)
		if err != nil {
			http.Error(w, err.Error(), http.StatusInternalServerError)
			return
		}
		receivedBody = string(bodyBytes)
		w.WriteHeader(http.StatusOK)
		_, _ = w.Write([]byte("ok"))
	}))
	defer upstream.Close()

	p, err := proxy.NewProxy(upstream.URL)
	if err != nil {
		t.Fatalf("failed to create proxy: %v", err)
	}

	proxyServer := httptest.NewServer(p)
	defer proxyServer.Close()

	reqBody := "request-payload-stream-test"
	resp, err := http.Post(proxyServer.URL+"/upload", "text/plain", strings.NewReader(reqBody))
	if err != nil {
		t.Fatalf("POST to proxy failed: %v", err)
	}
	defer func() { _ = resp.Body.Close() }()

	if resp.StatusCode != http.StatusOK {
		t.Errorf("expected status 200, got %d", resp.StatusCode)
	}

	if receivedBody != reqBody {
		t.Errorf("upstream received body %q, expected %q", receivedBody, reqBody)
	}
}

// 4. Failure Mode: Upstream Offline returns 502 Bad Gateway
func TestProxy_UpstreamOffline_Returns502(t *testing.T) {
	// Spin up server then immediately close it to get an offline address
	upstream := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {}))
	offlineURL := upstream.URL
	upstream.Close()

	p, err := proxy.NewProxy(offlineURL)
	if err != nil {
		t.Fatalf("failed to create proxy: %v", err)
	}

	proxyServer := httptest.NewServer(p)
	defer proxyServer.Close()

	resp, err := http.Get(proxyServer.URL + "/test")
	if err != nil {
		t.Fatalf("request through proxy failed: %v", err)
	}
	defer func() { _ = resp.Body.Close() }()

	if resp.StatusCode != http.StatusBadGateway {
		t.Errorf("expected status 502 Bad Gateway, got %d", resp.StatusCode)
	}
}

// 5. Concurrency & Lifecycle: Client Disconnect cancels Upstream
func TestProxy_ClientDisconnect_CancelsUpstream(t *testing.T) {
	upstreamCanceled := make(chan struct{})

	upstream := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		flusher, _ := w.(http.Flusher)

		// Send 1st chunk so client knows stream is established
		_, _ = fmt.Fprintln(w, "initial-chunk")
		flusher.Flush()

		// Wait for client to abort
		select {
		case <-r.Context().Done():
			close(upstreamCanceled)
			return
		case <-time.After(2 * time.Second):
			t.Error("upstream did not detect context cancellation within timeout")
		}
	}))
	defer upstream.Close()

	p, err := proxy.NewProxy(upstream.URL)
	if err != nil {
		t.Fatalf("failed to create proxy: %v", err)
	}

	proxyServer := httptest.NewServer(p)
	defer proxyServer.Close()

	// Client request with cancellable context
	ctx, cancel := context.WithCancel(context.Background())
	req, _ := http.NewRequestWithContext(ctx, "GET", proxyServer.URL+"/stream", nil)

	resp, err := http.DefaultClient.Do(req)
	if err != nil {
		t.Fatalf("failed to do request: %v", err)
	}
	defer func() { _ = resp.Body.Close() }()

	// Read initial chunk to confirm connection
	reader := bufio.NewReader(resp.Body)
	_, _ = reader.ReadString('\n')

	// Client aborts! (simulating Ctrl+C)
	cancel()

	// Verify upstream was notified of cancellation
	select {
	case <-upstreamCanceled:
		// Success: upstream context was cancelled!
	case <-time.After(500 * time.Millisecond):
		t.Fatal("upstream was not canceled after client disconnect")
	}
}
