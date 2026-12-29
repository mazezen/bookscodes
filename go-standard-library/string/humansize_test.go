package string

import (
	"fmt"
	"testing"
)

//go:generate go test -v -run TestHumanSize
func TestHumanSize(t *testing.T) {
	fmt.Println(ByteSize(1 << 33))   // 输出: 8.00GB
	fmt.Println(ByteSize(1536 * MB)) // 输出: 1.50GB
	fmt.Println(ByteSize(512 * KB))  // 输出: 512.00KB
}
