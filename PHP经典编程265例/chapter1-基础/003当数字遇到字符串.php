<?php

$a = 20; // 整形数据
$b = "我是字符串型数据"; // 字符串类型数据
$e = $a + $b;
$f = $b + $a;

echo "自动类型转换: " . PHP_EOL;
echo "20+我是字符串类型数据= " . $e . PHP_EOL;
echo "强制类型转换: " . PHP_EOL;
echo "20+我是字符串类型数据= " . (string)$e . PHP_EOL;
