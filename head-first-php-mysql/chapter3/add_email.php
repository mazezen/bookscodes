<?php

require __DIR__ . '/init_database.php';

$first_name = $_POST['first_name'];
$last_name = $_POST['last_name'];
$email = $_POST['email'];

echo $first_name . "\n";
echo $last_name . "\n";
echo $email . "\n";

$query = "INSERT INTO email_list (first_name, last_name, email) VALUES ('$first_name', '$last_name', '$email')";

$db->execute_query($query) or die('Error to execute query');
echo 'Customer added.';
mysqli_close($db);

?>
