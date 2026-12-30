package main

import (
	"fmt"
	"os"

	"github.com/mattn/anko/env"
	"github.com/mattn/anko/vm"
)

func main() {
	scriptPath := "../scripts/basic_operations.ank"
	b, err := os.ReadFile(scriptPath)
	if err != nil {
		panic(err)
	}

	e := env.NewEnv()
	e.Define("println", fmt.Println)
	if _, err := vm.Execute(e, nil, string(b)); err != nil {
		panic(err)
	}
}
