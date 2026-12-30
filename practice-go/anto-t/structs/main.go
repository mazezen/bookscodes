package main

import (
	"fmt"
	"log"
	"os"

	"github.com/mattn/anko/env"
	"github.com/mattn/anko/vm"
)

func main() {
	buf, err := os.ReadFile("../scripts/structs.ank")
	if err != nil {
		panic(err)
	}

	e := env.NewEnv()

	err = e.Define("println", fmt.Println)
	if err != nil {
		log.Fatalf("define error: %v\n", err)
	}
	_, err = vm.Execute(e, nil, string(buf))
	if err != nil {
		log.Fatalf("execute error: %v\n", err)
	}
}
