package main

import "fmt"

type Integer int

func (a Integer) Less(b Integer) bool {
	return a < b
}

func (a *Integer) Add(b Integer) {
	*a += b
}

func main() {
	var a Integer = 10
	var b Integer = 20
	fmt.Println(a.Less(b))
	a.Add(b)
	fmt.Println(a)

	a1 := [3]int{1, 2, 3}
	b1 := &a1
	b1[0] += 1
	fmt.Println(a1, *b1)
}
