package utf8

import (
	"testing"
	"unicode/utf8"
)

//go:generate go test -v -run TestDecodeRune
func TestDecodeRune(t *testing.T) {
	r, size := utf8.DecodeRune([]byte{1, 2, 3})
	t.Log(size)
	t.Log(r)
	t.Log("------------------")

	b := []byte{1, 2, 3}
	// t.Log(len(b))
	for len(b) > 0 {
		if len(b) < 0 {
			return
		}

		b1 := b[:1]
		b = b[len(b1):]

		r2, size2 := utf8.DecodeRune(b1)
		t.Log(r2, "****", size2)
	}
	t.Log("------------------")

	r2, size2 := utf8.DecodeLastRune([]byte{2, 3, 4})
	t.Log(r2, "****", size2)
}

//go:generate go test -v -run TestDecodeInString
func TestDecodeInString(t *testing.T) {
	str := "hello,world"
	r, size := utf8.DecodeRuneInString(str)
	t.Log(r, "*********", size)

	r2, size2 := utf8.DecodeRuneInString("原")
	t.Log(r2, "********", size2)
}
