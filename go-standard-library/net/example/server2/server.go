package main

import (
	"fmt"
	"log"
	"net/http"
)

type userHandler struct{}

func (u *userHandler) ServeHTTP(w http.ResponseWriter, r *http.Request) {
	fmt.Fprintln(w, "user --- my name is mazezen")
}

// use NewServeMux
func main() {
	mux := http.NewServeMux()

	mux.HandleFunc("GET /ping", func(w http.ResponseWriter, req *http.Request) {
		w.Write([]byte("hello golang!"))
	})

	mux.Handle("POST /user", &userHandler{})

	fmt.Println("Listen and Serve on http://0.0.0.0:8111")
	if err := http.ListenAndServe("0.0.0.0:8111", mux); err != nil {
		log.Fatalf("Run HTTP Serve fail %v", err.Error())
	}
}
