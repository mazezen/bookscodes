<?php

echo "<form method='post' action='' enctype='multipart/form-data'>";
echo "<input type='file' name='file'><br>";
echo "<input type='submit' name='submit' value='submit'>";
echo "</form>";

// session_start();
if (isset($_POST['submit'])) {
    $fileinfo = $_FILES['file'];
    // echo $fileinfo['name'];
    echo strtoupper($fileinfo['name']) . "<br>"; //  统一大写
    echo strtolower($fileinfo['name']); // 统一小写
}
