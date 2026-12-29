package string

import (
	"strings"
)

// 参考 strings.Join()
func joinStr(elem []string, sep string) string {
	if len(elem) == 0 {
		return ""
	}

	if len(elem) == 1 {
		return elem[0]
	}

	var b strings.Builder
	b.WriteString(elem[0])
	for i := 1; i < len(elem); i++ {
		if sep == "" {
			b.WriteString(elem[i])
		} else {
			b.WriteString(sep)
			b.WriteString(elem[i])
		}
	}
	return b.String()
}
