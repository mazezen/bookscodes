<?php

// 三元运算符
// (expr) ? {statement1} : {statement2}
for ($i = 0; $i  < 10; $i++) {
    echo $i % 2 == 0 ? $i . " 是" . "偶数(even)" : $i . " 是" .  "奇数(odd)" . PHP_EOL;
}
