package main

import "fmt"

func main() {
	s := make([]int, 5, 10)
	fmt.Println("s length is: ", len(s))
	fmt.Println("s capiticy is: ", cap(s))

	slice1 := []int{1, 2, 3, 4, 5}
	slice2 := []int{3, 4, 5}
	copy(slice1, slice2)
	fmt.Println(slice1)

	// example(10)
}

// func example(x int) {
// 	if x > 5 {
// 		return
// 	} else {
// 		return
// 	}
// }
