package main

// 查看编译器输出的 darwin/arm64 汇编代码
// $ GOOS=darwin GOARCH=arm64 go tool compile -S -N -l x.go
// $ GOOS=darwin GOARCH=arm64 go tool compile -S x.go
// $ go build -gcflags -S x.go
//
// 要查看链接后二进制文件中包含的内容，请使用 go tool objdump ：
// $ go build -o x x.go
// $ go tool objdump -s main.main x
func main() {
	println(3)
	// a := 10
	// a += 10
}
