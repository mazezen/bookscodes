<?php
$arr = array("生日快乐", "今天是你的生日", "同学们为你许愿!");
$arr2 = array("祝你万事如意", "祝你生日快乐", "祝你福如东海寿比南山");

$rand = rand(0, 2);
echo $arr[$rand] . $arr2[$rand];
