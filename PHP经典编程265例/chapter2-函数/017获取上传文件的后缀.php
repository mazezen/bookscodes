<?php

echo "<form method='post' action='' enctype='multipart/form-data'>";
echo "<input type='file' name='file'><br>";
echo "<input type='submit' name='submit' value='submit'>";
echo "</form>";


if (isset($_POST['submit'])) {
    // abc.jpg
    // abc.ad.png
    // 1. 使用 $_FILES  获取上传的文件
    // 2. 通过 $_FILES['file']['name'] 获取上传文件的文件名
    // 3. 将文件名反转, 将后缀变为前缀
    // 4. 根据 . 将文件名分割成数组
    // 5. 数组中的 第一个元素, 索引为 0 就是后缀
    // 6. 拿到后缀, 再次反转 即是后缀名
    $file = $_FILES['file'];
    $filename = $file['name'];
    $rev_filename = strrev($filename);
    $exts = explode('.', $rev_filename);
    $ext = $exts[0];
    $real_ext = strrev($ext);
    echo "上传文件的后缀为: " . $real_ext;
}
