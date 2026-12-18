<?php

// 能被 4 整除, 不能被 100 整除的是 普通闰年
// 能被400整除的是 世纪闰年
for ($i = 2000; $i <= 2020; $i++) {
    if ($i % 4 == 0 && $i % 100 != 0) {
        echo $i . " 是闰年" . PHP_EOL;
    } else if ($i % 400 == 0) {
        echo $i . " 是世纪闰年" . PHP_EOL;
    } else {
        echo $i . " 不是闰年" . PHP_EOL;
    }
}
