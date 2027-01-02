package main

import (
	"fyne.io/fyne/v2"
	"fyne.io/fyne/v2/app"
	"fyne.io/fyne/v2/container"
	"fyne.io/fyne/v2/storage"
)

var cfg config

var filter = storage.NewExtensionFileFilter([]string{".md", ".MD"})

func main() {
	a := app.New()
	customFont := fyne.NewStaticResource("NotoSansHans.ttf", loadFont("../NotoSansHans-Regular.ttf"))
	a.Settings().SetTheme(&ThemeNoto{font: customFont})
	w := a.NewWindow("Markdown编辑器")
	w.Resize(fyne.NewSquareSize(600.0))

	cfg.BaseTitle = "Markdown编辑器"
	edit, preview := cfg.makeUI()
	cfg.createMenu(w)
	w.SetContent(container.NewHSplit(edit, preview))
	w.CenterOnScreen()
	w.ShowAndRun()
}
