<?php
date_default_timezone_set("Asia/ShangHai");

echo "当前服务器的时间为: " . strtotime('now') . "<br>";
echo "当前服务器的时间为: " . date("Y-m-d H:i:s", strtotime("now")) . "<br>";
echo "当前服务器的时间为: " . date("Y-m-d H:i:s", time()) . "<br>";
echo "当前服务器的时间为: " . date("Y-m-d H:i:s");
