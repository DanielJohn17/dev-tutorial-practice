// Package proxy
package proxy

import (
	"context"
	"errors"
	"fmt"
	"io"
	"net/http"
	"net/url"
)

type Proxy struct {
	Client    http.Client
	TargetURL *url.URL
}

func NewProxy(rawURL string) (*Proxy, error) {
	targetURL, err := url.Parse(rawURL)
	if err != nil {
		return nil, fmt.Errorf("invalid upstream URL: %q: %w", rawURL, err)
	}
	return &Proxy{
		TargetURL: targetURL,
	}, nil
}

func (p *Proxy) ServeHTTP(w http.ResponseWriter, r *http.Request) {
	targetURL := p.TargetURL.ResolveReference(r.URL)

	outReq, err := http.NewRequestWithContext(r.Context(), r.Method, targetURL.String(), r.Body)
	if err != nil {
		http.Error(w, "Failed to create upstream request", http.StatusInternalServerError)
		return
	}

	outReq.Header = r.Header.Clone()
	outReq.Header.Add("X-Forwarded-For", r.RemoteAddr)

	// set up upstream
	resp, err := p.Client.Do(outReq)
	if err != nil {
		if errors.Is(r.Context().Err(), context.Canceled) {
			return // client hung up
		}

		http.Error(w, "Upstream unreachable"+err.Error(), http.StatusBadGateway)
		return
	}

	defer func() { _ = resp.Body.Close() }()

	for k, vv := range resp.Header.Clone() {
		for _, v := range vv {
			w.Header().Add(k, v)
		}
	}
	w.WriteHeader(resp.StatusCode)

	flusher := http.NewResponseController(w)

	// 32 KB chunk buffer
	buf := make([]byte, 32*1024)

	for {
		n, err := resp.Body.Read(buf)
		if n > 0 {
			// Write chunk to client
			if _, WriteErr := w.Write(buf[:n]); WriteErr != nil {
				// Client likely disconnected mid-stream
				return
			}

			if err := flusher.Flush(); err != nil {
				return
			}
		}

		if err != nil {
			if errors.Is(err, io.EOF) {
				break // stream finished cleanly
			}

			// Network upstream error
			return
		}
	}
}
