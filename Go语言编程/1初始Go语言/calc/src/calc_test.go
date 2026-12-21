package src

import "testing"

// go:generate go test -v -run TestAdd
func TestAdd(t *testing.T) {
	r := Add(1, 1)
	if r != 2 {
		t.Errorf("Add(1, 2) failed. Got %d, expected 3.", r)
	}
}

// go:generate go test -v -run TestSqrt
func TestSqrt(t *testing.T) {
	v := Sqrt(16)
	if v != 4 {
		t.Errorf("Sqrt(16) failed. Got %d, expected 4.", v)
	}
}
