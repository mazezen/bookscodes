<?php

date_default_timezone_set("Asia/Shanghai");

$now = time(); // 返回当前 UNIX 时间戳 等价于 strtotime("now")

$before = strtotime("05 May 2011"); // 2011年5月5号的时间戳

echo "now is: " . date("Y-m-d H:i:s", $now) . PHP_EOL;
echo "before is: " . date("Y-m-d H:i:s", $before) . PHP_EOL;

// 计算两个时间相差多少秒
$ceil_second = $now - $before;
echo "相差了: " . $ceil_second . " 秒" . PHP_EOL;

// 计算两个时间相差了多少天
$ceil_day = ceil(($now - $before) / (24 * 60 * 60));
echo "相差了: " . $ceil_day . " 天" . PHP_EOL;
