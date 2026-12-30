package main

import (
	"fmt"
	"io"
	"log"
	"os"

	"github.com/mattn/anko/env"
	"github.com/mattn/anko/vm"
)

func add(x int, y int) int { return x + y }

func main() {
	scriptPath := "../scripts/define.ank"
	f, err := os.Open(scriptPath)
	if err != nil {
		log.Fatal("open file failed: %v\n", err)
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
	_ = e.Define("x", 10)
	if err := e.Define("add", add); err != nil {
		panic(err)
	}

	// _, err = e.Get("add")
	// if err != nil {
	// 	log.Fatal("get error: %v\n", err)
	// }
	// fmt.Println(e)

	val, err := vm.Execute(e, nil, string(result))
	if err != nil {
		panic(err)
	}
	fmt.Println(val)
}
