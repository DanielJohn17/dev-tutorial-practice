package main

import (
	"context"
	"errors"
	"testing"
	"time"
)

func TestFetchUser_FirstResponseWins(t *testing.T) {
	ctx, cancel := context.WithTimeout(context.Background(), 300*time.Millisecond)
	defer cancel()

	sleepTimes := []int{100, 200, 300, 400, 500}

	s := NewServer(ctx, cancel, sleepTimes)

	s.FetchUser()

	select {
	case <-ctx.Done():
		if err := ctx.Err(); err != nil {
			t.Fatal(err)
		}
	case user := <-s.response:

		if user == nil {
			t.Fatal("expected non-nil user")
		}

		info := <-s.fetcherInfo

		if info != "worker id:0" {
			t.Fatalf("expected worker id:0 to win, got %s", info)
		}

	case <-ctx.Done():
		t.Fatalf("unexpected context cancellation: %v", ctx.Err())
	}

	if !errors.Is(ctx.Err(), context.Canceled) {
		t.Errorf("expected context.Canceled, got %v", ctx.Err())
	}

	done := make(chan struct{})
	go func() {
		s.wg.Wait()
		close(done)
	}()

	select {
	case <-done:
		// Success: all goroutines exited cleanly
	case <-time.After(300 * time.Millisecond):
		t.Fatal("goroutines leak detected: workers hung or failed to terminate")
	}
}

func TestFetchUser_Timeout(t *testing.T) {
	ctx, cancel := context.WithTimeout(context.Background(), 100*time.Millisecond)
	defer cancel()

	sleepTimes := []int{200, 300, 400}
	s := NewServer(ctx, cancel, sleepTimes)

	s.FetchUser()

	select {
	case <-s.response:
		t.Fatal("expected no response due to timeout")
	case <-ctx.Done():
		if !errors.Is(ctx.Err(), context.DeadlineExceeded) {
			t.Fatalf("expected DeadlineExceeded, go %v", ctx.Err())
		}
	}

	done := make(chan struct{})
	go func() {
		s.wg.Wait()
		close(done)
	}()
	select {
	case <-done:
		// Success: all goroutines exited cleanly
	case <-time.After(100 * time.Millisecond):
		t.Fatal("goroutine leak detected: workers hung or failed to terminate")
	}
}
