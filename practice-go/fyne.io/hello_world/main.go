package main

import (
	"log"

	"fyne.io/fyne/v2"
	"fyne.io/fyne/v2/app"
	"fyne.io/fyne/v2/widget"
)

func main() {
	a := app.New()
	w := a.NewWindow("hello world")
	w.Resize(fyne.NewSquareSize(480.0))

	label := widget.NewLabel("Hello World!")

	w.SetContent(label)

	w.ShowAndRun()
	log.Println("fyne closed!")
}
