package main

// GOOS=darwin GOARCH=arm64 go tool compile -S -N -l math.go
func add(a, b int64) int64

func main() {
	println(add(10, 20))
}
