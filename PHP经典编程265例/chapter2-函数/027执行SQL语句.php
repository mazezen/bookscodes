
<?php

echo "<form method='post' action=''>";
echo "主机名: <input type='text' name='host' />";
echo "用户名: <input type='text' name='username' />";
echo "密码: <input type='text' name='password' />";
echo "端口: <input type='text' name='port' /><br>";
echo "SQL: <textarea name='sql' cols='60' rows='5'></textarea><br>";
echo "<input type='submit' name='submit' value='CONNECT'>";
echo "</form>";

if (isset($_POST['submit'])) {
    $host = $_POST['host'];
    $username = $_POST['username'];
    $password = $_POST['password'];
    $port = $_POST['port'];
    $sql = $_POST['sql'];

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

    $conn = @mysqli_connect($host, $username, $password, '', $port) or die("数据库连接失败");
    echo "连接成功";

    // echo "<select>";
    // $rs = mysqli_query($conn, "SHOW DATABASES");
    // while ($rst = mysqli_fetch_array($rs)) {
    //     $a = 0;
    //     echo "<option value=" . $rst[$a] . ">" . $rst[$a] . "</option><br>";
    // }
    // echo "</select>";

    if (empty($sql)) {
        echo "sql不能为空";
        return;
    }

    $sstr = substr($sql, 0, 6);
    if (strtoupper($sstr) == "SELECT") {
        echo "执行 查询语句";
        return;
    }
    if (strtoupper($sstr) == "UPDATE") {
        echo "执行 更新语句";
        return;
    }
    if (strtoupper($sstr) == "INSERT") {
        echo "执行 写入语句";
        return;
    }
}
