package main

import (
	"fmt"
	"math"
)

func isEqual(f1, f2 float64) bool {
	return f1 > f2
}

func main() {
	fmt.Printf("int8 max value: %d, int8 min value: %d\n", math.MaxInt8, math.MinInt8)
	fmt.Printf("int16 max value: %d, int16 min value: %d\n", math.MaxInt16, math.MinInt16)
	fmt.Printf("int32 max value: %d, int32 min value: %d\n", math.MaxInt32, math.MinInt32)
	fmt.Printf("int64 max value: %d, int64 min value: %d\n", math.MaxInt64, math.MinInt64)
	fmt.Printf("int max value: %d, int min value: %d\n", math.MaxInt, math.MinInt)
	fmt.Printf("uint max value: %d\n", uint(math.MaxUint))
	fmt.Printf("uint8 max value: %d\n", math.MaxUint8)
	fmt.Printf("uint16 max value: %d\n", math.MaxUint16)
	fmt.Printf("uint32 max value: %d\n", math.MaxUint32)
	fmt.Printf("uint64 max value: %d\n", uint64(math.MaxUint64))

	fmt.Println(isEqual(1.001, 1.002))

	str := "Hello,世界"
	n := len(str)
	fmt.Println("*************************** UTF-8 ***************************")
	for i := 0; i < n; i++ {
		ch := str[i]
		fmt.Println(i, ch)
	}

	fmt.Println("************************** Unicode **************************")
	for i, ch := range str {
		fmt.Println(i, ch)
	}
}
