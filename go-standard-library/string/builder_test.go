package string

import (
	"fmt"
	"testing"
)

//go:generate go test -v -run TestJoinStr
func TestJoinStr(t *testing.T) {
	fmt.Println(joinStr([]string{"Go", "lang", "语言"}, ""))
	fmt.Println(joinStr([]string{"Go", "lang", "语言"}, ","))
	fmt.Println(joinStr([]string{"Go", "lang", "语言"}, "|"))
}
