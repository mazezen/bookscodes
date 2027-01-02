package main

import (
	"image/color"

	"fyne.io/fyne/v2"
	"fyne.io/fyne/v2/theme"
)

type ThemeNoto struct {
	font fyne.Resource
}

func (n *ThemeNoto) Font(s fyne.TextStyle) fyne.Resource {
	return n.font
}

func (n *ThemeNoto) Color(cn fyne.ThemeColorName, v fyne.ThemeVariant) color.Color {
	return theme.DefaultTheme().Color(cn, v)
}

func (n *ThemeNoto) Icon(cn fyne.ThemeIconName) fyne.Resource {
	return theme.DefaultTheme().Icon(cn)
}

func (n *ThemeNoto) Size(cn fyne.ThemeSizeName) float32 {
	return theme.DefaultTheme().Size(cn)
}
