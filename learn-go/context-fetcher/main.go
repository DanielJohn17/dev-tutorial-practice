package main

import (
	"context"
	"fmt"
	"sync"
	"time"
)

type User struct {
	ID       int
	Name     string
	Username string
	Bio      string
	Age      int
}

func dummyServer() *User {
	return &User{
		ID:       1,
		Name:     "John Doe",
		Username: "@johndoe",
		Bio:      "learn~love~code",
		Age:      25,
	}
}

type Server struct {
	wg          sync.WaitGroup
	ctx         context.Context
	cancel      context.CancelFunc
	sleepTimes  []int
	response    chan *User
	fetcherInfo chan string
}

func NewServer(ctx context.Context, cancel context.CancelFunc, sleepTimes []int) *Server {
	return &Server{
		ctx:         ctx,
		cancel:      cancel,
		sleepTimes:  sleepTimes,
		response:    make(chan *User),
		fetcherInfo: make(chan string),
	}
}

func (s *Server) FetchUser() {
	for i, t := range s.sleepTimes {
		s.wg.Add(1)

		sleepTime := time.Duration(t) * time.Millisecond

		go func(id int, ctx context.Context, d time.Duration) {
			defer s.wg.Done()

			// Cancellable sleep: aborts immediately if another worker won
			select {
			case <-ctx.Done():
				return
			case <-time.After(d):
			}

			// Try to deliver the winning response
			select {
			case <-ctx.Done():
				return
			case s.response <- dummyServer():
				select {
				case s.fetcherInfo <- fmt.Sprintf("worker id:%d", id):
				case <-ctx.Done():
				}
				s.cancel()
			}
		}(i, s.ctx, sleepTime)
	}
}
