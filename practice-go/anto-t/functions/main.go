package main

import (
	"fmt"
	"io"
	"os"

	"github.com/mattn/anko/env"
	"github.com/mattn/anko/vm"
)

func main() {
	scriptPath := "../scripts/functions.ank"
	f, err := os.Open(scriptPath)
	if err != nil {
		panic(err)
	}
	defer f.Close()

	var result []byte
	buf := make([]byte, 1024)
	for {
		n, err := f.Read(buf)
		if n > 0 {
			result = append(result, buf[:n]...)
		}
		if err != nil {
			if err == io.EOF {
				break
			}
			panic(err)
		}
	}

	e := env.NewEnv()
	if err := e.Define("println", fmt.Println); err != nil {
		panic(err)
	}
	if _, err = vm.Execute(e, nil, string(result)); err != nil {
		panic(err)
	}
}
