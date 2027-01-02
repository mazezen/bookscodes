package main

import (
	"log"
	"os"
)

func loadFont(fontPath string) []byte {
	fontData, err := os.ReadFile(fontPath)
	if err != nil {
		log.Fatalf("无法加载字体文件: %v", err)
	}
	return fontData
}
