### Anto-t
> anko 是一款用 Go 语言编写的嵌入式脚本解释器，语法接近 Go，用于在 Go 程序中动态执行脚本、配置规则或做自动化扩展.
>


### 核心特点

• 语法贴近 Go：变量、分支、循环和函数调用风格和 Go 相似，写起来上手成本低。
• 双向交互：可以把 Go 的变量、结构体、函数注入到脚本环境里，也能拿到脚本执行后的返回值。
• 免重编扩展：适合规则引擎、告警/触发器条件、后台动态逻辑、插件化配置等场景。


### Install anto
```bash
go install github.com/mattn/anko@latest
```


### Install in projects
```bash
go get github.com/mattn/anko
```
