package main

import "fmt"

func myPrint(args ...interface{}) {
	for _, arg := range args {
		switch arg.(type) {
		case int:
			fmt.Println(arg, "is a int type value")
		case int64:
			fmt.Println(arg, "is a int64 type value")
		case string:
			fmt.Println(arg, "is string type value")
		case float32:
			fmt.Println(arg, "is float32 type value")
		}
	}
}

func main() {
	var v1 int = 4
	var v2 int64 = 234
	var v3 string = "hello"
	var v4 float32 = 1.234

	myPrint(v1, v2, v3, v4)
}
