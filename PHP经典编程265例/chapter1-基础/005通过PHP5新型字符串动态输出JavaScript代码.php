<?php
# php -S 0.0.0.0:8000
# 访问 http://localhost:8000/005通过PHP5新型字符串动态输出JavaScript代码.php

$str = <<<mark
        <script language="javascript" type="text/javascript">
            alert("欢迎进入PHP编程世界!");
        </script>
        mark;

echo $str;
