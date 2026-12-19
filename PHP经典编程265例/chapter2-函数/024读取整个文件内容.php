<?php

$file = "023上传文件到服务器.php";
$content_arr = file($file);

echo '<pre>';
print_r($content_arr);
echo '</pre>';

foreach ($content_arr as $value) {
    echo iconv("", "utf-8", $value) . "<br>";
}


$content = file_get_contents($file);
echo $content;
