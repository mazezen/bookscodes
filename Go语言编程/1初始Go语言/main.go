package main

import "fmt"

var f1 = func(x, y int) int {
	return x - y
}

type IFly interface {
	Fly()
}

type Bird struct{}

func (b *Bird) Fly() {
	fmt.Println("Fly like a bird")
}

func sumValue(values []int, resultChan chan int) {
	var sum int
	for _, value := range values {
		sum += value
	}
	resultChan <- sum
}

func main() {
	f := func(x, y int) int {
		return x + y
	}

	sub := f1(20, 10)
	fmt.Println(sub)
	sum := f(10, 20)
	fmt.Println(sum)

	var fly IFly = new(Bird)
	fly.Fly()

	// 并发模型
	values := []int{1, 2, 3, 4, 5, 6, 7, 8, 9, 10}
	resultChan := make(chan int, 2)
	go sumValue(values[:len(values)/2], resultChan)
	go sumValue(values[len(values)/2:], resultChan)
	sum1, sum2 := <-resultChan, <-resultChan
	fmt.Println("Result: ", sum1, sum2, sum1+sum2)
}
