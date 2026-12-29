package string

import (
	"testing"
)

// go:generate go test -v -run TestPrintAscii
func TestPrintAscii(t *testing.T) {
	h := []byte{'h'}
	h1 := 'h'
	h2 := rune('h')
	t.Log(h, h1, h2)
}

// go:gengerate go test -v -run TestStr
func TestStr(t *testing.T) {
	str := "hello,world!"
	for i := 0; i < len(str); i++ {
		s := str[i]
		t.Log(i, s)
		// t.Log(i, string(s))
	}

	for i, v := range str {
		t.Log(i, v)
	}
}

//  1. utf-8 是面向 Unicode 的变长字符编码. Unicode 万国码(统一码)
//
//  2. UTF-8, 最小基本单位是 1 字节 (8 bit).
//     UTF-8 是变长的，每个字符实际占用 1 到 4 个字节（8 ~ 32 bit）.
//     英文字母/数字：占 1 字节（8 bit）
//     常见中文汉字：占 3 字节（24 bit）
//     生僻汉字/Emoji 表情：占 4 字节（32 bit）
//
//  3. Go 中的 rune (即 int32) 用来表示单个 Unicode 码点，长度固定 4 字节 (32 bit)。
//     不论是单个英文字母，还是单个汉字，每个 rune 都固定占用 32 位 (4 字节)，内存占用开销大，但方便按字符索引。
//
//  4. []byte 使用场景如: 网络传输, 文件读写, json序列化, 加密hash等
//     rune 使用场景如: 计算字符串真实数量, 字符串反转, 处理多文本语言, 按字符截取等
//
// go:generate go test -v -run TestLen
func TestLen(t *testing.T) {
	str := "Hello,world!"
	t.Log("English string length is: ", len(str)) // 12

	cStr := "你好世界"
	t.Log("Chinese string length is: ", len(cStr)) // 12

	// []byte == []uint8
	bStr := []byte(str)
	// rune == int32
	rCStr := []rune(cStr)
	t.Log("[]byte 长度:", len(bStr))  // 输出: 12
	t.Log("[]rune 长度:", len(rCStr)) // 输出: 4
}
