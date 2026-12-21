package main

import "fmt"

func modify(arr [5]int) {
	for i := range arr {
		arr[i] += 1
	}
	fmt.Println("in modifty(): ", arr)
}

func main() {
	arr := [5]int{1, 2, 3, 4, 5}
	modify(arr)

	fmt.Println("In main(), array values: ", arr)
}
