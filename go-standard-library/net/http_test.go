package net

import (
	"fmt"
	"log"
	"net/http"
	"testing"
)

//go:generate go test -v -run TestHttpServer
func TestHttpServer(t *testing.T) {
	mux := http.NewServeMux()
	mux.HandleFunc("/", func(w http.ResponseWriter, r *http.Request) {
		fmt.Fprintln(w, "hello Go")
	})

	fmt.Println("Listend and server on http://0.0.0.0:8111")
	if err := http.ListenAndServe("0.0.0.0:8111", mux); err != nil {
		log.Fatal("Run HTTP Server failed: ", err)
	}
}

// curl --cacert ./certs/cert.pem -X GET https://127.0.0.1:8112
//
//go:generate go test -v -run TestHttpServerSSL
func TestHttpServerSSL(t *testing.T) {
	mux := http.DefaultServeMux
	mux.HandleFunc("/", func(w http.ResponseWriter, r *http.Request) {
		fmt.Fprintln(w, "hello https server")
	})

	fmt.Println("Listend and server on https://0.0.0.0:8112")
	if err := http.ListenAndServeTLS("127.0.0.1:8112", "./certs/cert.pem", "./certs/key.pem", mux); err != nil {
		log.Fatal("Run HTTPS Server failed: ", err)
	}
}
