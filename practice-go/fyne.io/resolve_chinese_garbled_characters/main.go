package main

import (
	"log"

	"fyne.io/fyne/v2"
	"fyne.io/fyne/v2/app"
	"fyne.io/fyne/v2/widget"
)

func main() {
	a := app.New()
	customFont := fyne.NewStaticResource("NotoSansHans.ttf", loadFont("../NotoSansHans-Regular.ttf"))
	a.Settings().SetTheme(&ThemeNoto{font: customFont})

	w := a.NewWindow("正在学习Fyne")
	w.Resize(fyne.NewSquareSize(600.0))

	w.SetContent(widget.NewLabel("正在学习Fyne"))

	w.ShowAndRun()

	log.Println("closed")
}
