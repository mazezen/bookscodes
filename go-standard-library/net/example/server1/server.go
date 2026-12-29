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

func (u *userHandler) Add(w http.ResponseWriter, r *http.Request) {
	fmt.Fprintln(w, "user --- add user information")
}

// use DetaulMuxServer 全局默认路由
func main() {
	http.HandleFunc("/ping", func(w http.ResponseWriter, req *http.Request) {
		w.Write([]byte("hello golang!"))
	})

	http.Handle("/user", &userHandler{})

	fmt.Println("Listen and Serve on http://0.0.0.0:8111")
	if err := http.ListenAndServe("0.0.0.0:8111", nil); err != nil {
		log.Fatalf("Run HTTP Serve fail %v", err.Error())
	}
}
