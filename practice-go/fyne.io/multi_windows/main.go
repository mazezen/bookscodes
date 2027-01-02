package main

import (
	"log"

	"fyne.io/fyne/v2"
	"fyne.io/fyne/v2/app"
	"fyne.io/fyne/v2/widget"
)

func main() {
	a := app.New()
	w1 := a.NewWindow("The first Window")
	w1.Resize(fyne.NewSquareSize(480.0))

	buttonObj := widget.NewButton("click me", func() {
		log.Println("open the second window")
		w2 := a.NewWindow("The second window")
		w2.Resize(fyne.NewSquareSize(300.0))

		w2.SetContent(widget.NewLabel("the second window"))
		w2.Show()
	})

	w1.SetContent(buttonObj)
	w1.ShowAndRun()
	log.Println("close the window")
}
