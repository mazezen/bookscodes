package bytes

import (
	"bytes"
	"fmt"
	"testing"
)

//go:generate go test -v -run TestEqual
func TestEqual(t *testing.T) {
	a := []uint8{uint8(1), 2, 3}
	b := []byte{1, 2, 3}
	isEqual := bytes.Equal(a, b)
	fmt.Println(isEqual)
}

//go:generate go test -v -run TestCompare
func TestCompare(t *testing.T) {
	b1 := []byte{0, 2, 3}
	b2 := []byte{1, 2, 3}

	fmt.Println("b1 > b2: ", bytes.Compare(b1, b2))
	fmt.Println("nil and empy byte: ", bytes.Compare(nil, []byte{}))
}

//go:generate go test -v -run TestCount
func TestCount(t *testing.T) {
	b1 := []byte{0, 2, 3, 0, 0}
	fmt.Println("The number of `0` in b1 slice is: ", bytes.Count(b1, []byte{0})) // 3
	fmt.Println("The number of `4` in b1 slice is: ", bytes.Count(b1, []byte{4})) // 0
	fmt.Println("The number of `{}` in b1 slice is: ", bytes.Count(b1, []byte{})) // 6
}
