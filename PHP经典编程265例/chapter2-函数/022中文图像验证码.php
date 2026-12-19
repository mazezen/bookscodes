<?php

$captcha_arr = ["大", "更", "创", "天", "科", "客", "博", "技", "立", "新"];
$count = count($captcha_arr);
// echo $count;
$captcha_rand = '';

for ($i = 0; $i < 4; $i++) {
    $rand = rand(0, $count - 1);
    $captcha_rand = $captcha_rand . $captcha_arr[$rand];
}

// echo $captcha_rand;

echo "<form method='post' action=''>";
echo "用户名: <input type='' name='username' /><br>";
echo "密码: <input type='password' name='password' /><br>";
echo "验证码: <input type='text' name='captcha' />" . $captcha_rand . "<br>";
echo "<input type='submit' name='submit' value='submit'>";
echo "</form>";


if (isset($_POST['submit'])) {
    $username = $_POST['username'];
    $password = $_POST['password'];
    $captcha = $_POST['captcha'];
    if (empty($username)) {
        echo "<script>alert('用户名不能为空');'</script>";
    }

    if (empty($password)) {
        echo "<script>alert('密码不能为空');'</script>";
    }

    if (empty($captcha)) {
        echo "<script>alert('验证码不能为空');'</script>";
    }

    if ($username != 'admin') {
        echo "<script>alert('用户名不正确');'</script>";
    }

    if ($password != 'admin') {
        echo "<script>alert('密码不正确');'</script>";
    }
    // echo 'captcha: ' . $captcha . "<br>";
    // echo 'captcha_rand: ' . $captcha_rand . "<br>";
    if ($captcha != $captcha_rand) {
        echo "<script>alert('验证码不正确');'</script>";
    }

    echo "登录成功...";
}
