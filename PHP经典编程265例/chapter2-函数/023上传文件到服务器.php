<?php

echo "<form method='post' action='' enctype='multipart/form-data'>";
echo "<input type='hidden' name='MAX_FILE_SIZE' value='3072'>";
echo "<input type='file' name='file'><br>";
echo "<input type='submit' name='submit' value='submit'>";
echo "</form>";

session_start();
if (isset($_POST['submit'])) {
    $fileinfo = $_FILES['file'];
    $filename = $fileinfo['name'];
    $tmp_name = $fileinfo['tmp_name'];
    $err = $fileinfo['error'];
    $size = $fileinfo['size'];
    print_r($fileinfo);

    if (empty($filename)) {
        echo "<script>alert('文件名不合法');</script>";
    }
    if ($err > 0) {
        echo "上传错误";
        switch ($err) {
            case 1:
                echo "上传文件大小超出配置文件规定值";
                break;
            case 2:
                echo "上传文件大小超出表单中规定值";
                break;
            case 3:
                echo "上传文件不全";
                break;
            case 4:
                echo "没有上传文件";
                break;
        }
    } else {
        if (!is_dir('./upfile/')) {
            mkdir("./upfile");
        }
        $path = './upfile/' . time() . $filename;

        // 是否是通过 HTTP POST 上传
        if (is_uploaded_file($tmp_name)) {
            if (!move_uploaded_file($tmp_name, $path)) {
                echo "上传成功...";
            } else {
                echo "上传失败...";
            }
        }
    }
}
