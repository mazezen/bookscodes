<?php

echo "<form method='post' action=''>";
echo "数字口令: <input type='text' name='text'><br>";
echo "<input type='submit' value='submit' name='submit'>";
echo "</form>";

define("PI", 3);

function encrypt($str)
{
    return $str << PI;
}

function decrypt($str)
{
    return $str >> PI;
}

if (isset($_POST["submit"])) {
    $text = $_POST['text'];
    $encrypt_text = encrypt($text);
    echo "密文: " . $encrypt_text . PHP_EOL;
    echo "明文: " . decrypt($encrypt_text) . PHP_EOL;
}
