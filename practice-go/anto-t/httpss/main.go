package main

import (
	"os"

	"github.com/mattn/anko/env"
	_ "github.com/mattn/anko/packages"
	"github.com/mattn/anko/vm"
)

func main() {
	script, err := os.ReadFile("../scripts/httpss.ank")
	if err != nil {
		panic(err)
	}

	e := env.NewEnv()
	_, err = vm.Execute(e, nil, string(script))
	if err != nil {
		panic(err)
	}
}
