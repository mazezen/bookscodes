package main

import (
	"context"
	"fmt"
	"io"
	"log"
	"os"
	"sync"
	"time"

	"github.com/mattn/anko/env"
	"github.com/mattn/anko/vm"
)

func main() {
	scriptPath := "../scripts/execute_context.ank"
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

	var waitGroup sync.WaitGroup
	waitGroup.Add(1)
	waitChan := make(chan struct{}, 1)

	e := env.NewEnv()
	sleepMilliscond := func() {
		time.Sleep(time.Microsecond)
	}

	if err := e.Define("println", fmt.Println); err != nil {
		panic(err)
	}
	if err := e.Define("sleep", sleepMilliscond); err != nil {
		log.Fatalf("define error: %v\n", err)
	}

	ctx, cancel := context.WithCancel(context.Background())
	go func() {
		close(waitChan)
		v, err := vm.ExecuteContext(ctx, e, nil, string(result))
		fmt.Println(v, err)
		waitGroup.Done()
	}()

	<-waitChan
	cancel()

	waitGroup.Wait()
}
