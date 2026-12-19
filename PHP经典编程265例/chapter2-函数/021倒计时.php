<?php

date_default_timezone_set("Asia/ShangHai");
echo '当前的时间: ' . date('Y年m月d日 H时m分s秒') . '<br>';
$now = strtotime('now');
$new_year = strtotime("2027/1/1");
// echo $new_year;

echo '距离2027年元旦还有 ' . ceil(($new_year - $now) / (24 * 60 * 60)) . '天';
