package bytes

import (
	"bytes"
	"fmt"
	"io"
	"testing"
)

//go:generate go test -v -run TestNewBuffer
func TestNewBuffer(t *testing.T) {
	aByte := []uint8{uint8(1), 2, 3}

	bf := bytes.NewBuffer(aByte)
	for {
		b, err := bf.ReadByte()
		if err != nil {
			if err == io.EOF {
				break
			}
			panic(err)
		}
		fmt.Println(b)
	}

	bByte := []byte{1, 2, 3}
	bf2 := bytes.NewBuffer(bByte)
	for {
		b, err := bf2.ReadByte()
		if err != nil {
			if err == io.EOF {
				break
			}
			panic(err)
		}
		fmt.Println(b)
	}
}
