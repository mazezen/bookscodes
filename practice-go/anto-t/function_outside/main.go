package main

import (
	"fmt"

	"github.com/mattn/anko/env"
	"github.com/mattn/anko/vm"
)

func testFunc1(a interface{}) int {
	b, ok := a.([]interface{})
	if ok {
		return len(b)
	}
	return 0
}

func main() {
	e := env.NewEnv()

	if err := e.Define("println", fmt.Println); err != nil {
		panic(err)
	}
	if err := e.Define("addString", func(a string, b string) string { return a + b }); err != nil {
		panic(err)
	}

	// uses the function that would be declared above
	if err := e.Define("aFunc", testFunc1); err != nil {
		panic(err)
	}

	script := `
a = addString("a", "b")
println(a)

a = aFunc([1, 2, 3])
println(a)
`

	if _, err := vm.Execute(e, nil, script); err != nil {
		panic(err)
	}
}
