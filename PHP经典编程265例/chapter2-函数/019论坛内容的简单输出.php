<?php

echo "<form method='post' action=''>";
echo "标题: <input type='' name='title' /><br>";
echo "内容: <textarea type='' name='content'></textarea><br>";
echo "<input type='submit' name='submit' value='submit'>";
echo "</form>";

function str($str)
{
    $str = preg_replace("//", "&nbsp;", $str);
    $str = preg_replace("/char(13)/", "<br>", $str);
    echo "内容: " . $str;
}

if (isset($_POST["submit"])) {
    if (!empty($_POST['title'])) {
        str($_POST['title']);
    }

    if (!empty($_POST['content'])) {
        str($_POST['content']);
    }
}
