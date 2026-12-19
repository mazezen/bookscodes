<?php

echo "<form method='post' action=''>";
echo "主机名: <input type='text' name='host' />";
echo "用户名: <input type='text' name='username' />";
echo "密码: <input type='text' name='password' />";
echo "端口: <input type='text' name='port' />";
echo "数据库: <input type='text' name='db' /><br>";
echo "<input type='submit' name='submit' value='CONNECT'>";
echo "</form>";

if (isset($_POST['submit'])) {
    $host = $_POST['host'];
    $username = $_POST['username'];
    $password = $_POST['password'];
    $port = $_POST['port'];
    $db = $_POST['db'];

    if (empty($host)) {
        echo "主机名不能为空";
        return;
    }

    if (empty($username)) {
        echo "用户名不能为空";
        return;
    }

    if (empty($password)) {
        echo "密码不能为空";
        return;
    }

    if (empty($port)) {
        echo "端口不能为空";
        return;
    }

    if (empty($db)) {
        echo "数据库不能为空";
        return;
    }


    $conn = @mysqli_connect($host, $username, $password, $db, $port) or die("数据库连接失败");
    echo "连接成功...";

    echo "<select>";
    $rs = mysqli_query($conn, "SHOW DATABASES");
    while ($rst = mysqli_fetch_array($rs)) {
        $a = 0;
        echo "<option value=" . $rst[$a] . ">" . $rst[$a] . "</option><br>";
    }
    echo "</select>";
}
