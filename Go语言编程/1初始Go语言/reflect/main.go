package main

import (
	"fmt"
	"reflect"
)

type Bird struct {
	Name           string
	LifeExpectance int
}

func (b *Bird) fly() {
	fmt.Println("I am flying...")
}

func main() {
	sparrow := &Bird{Name: "Sparrow", LifeExpectance: 3}
	s := reflect.ValueOf(sparrow).Elem()
	typeOft := s.Type()
	// fmt.Println(typeOft)
	for i := 0; i < s.NumField(); i++ {
		f := s.Field(i)
		// fmt.Println(f)
		fmt.Printf("%d: %s %s = %v\n", i, typeOft.Field(i).Name, f.Type(),
			f.Interface())
	}
}
