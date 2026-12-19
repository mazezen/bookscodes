<?php

echo "<form method='post' action=''>";
echo "<textarea name='content'></textarea><br>";
echo "<input type='submit' value='submit' name='submit'>";
echo "</form>";

function sensitive_word_filtering($str)
{
    $sensitive_words = array("傻逼", "CNM", "zz", "智障");
    $resptr = implode(",", $sensitive_words);
    if (preg_match("/$str/", $resptr)) {
        echo "<script>alert('您使用了禁用词语,请重新填写');</script>";
    } else {
        echo "内容: " . $str;
    }
}

if (isset($_POST['submit'])) {
    if (isset($_POST['content'])) {
        $content = $_POST['content'];

        sensitive_word_filtering($content);
    }
}
