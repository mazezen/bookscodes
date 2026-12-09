<?php

$hostname = '127.0.0.1';
$username = 'root';
$password = '123456';
$database = 'head_first_php_mysql';
$port = 3307;

$db = mysqli_connect($hostname, $username, $password, $database, $port) or die('Error connect db'); 

?>
