<?php

echo "<form action='' method='post'>";
echo "用户名: <input type='text' name='user'><br>";
echo "密码: <input type='text' name='password'><br>";
echo "<input type='submit' name='submit' value='submit'>";

if (isset($_POST['submit'])) {
    if (isset($_POST['user']) && isset($_POST['password'])) {
        if (($_POST['user'] == 'admin') && ($_POST['password'] == 'admin')) {
            echo "<script>alert('您具有管理员权限');</script>";
        } else {
            echo "<script>alert('您不具有管理员权限');</script>";
        }
    }
}


echo "</form>";
