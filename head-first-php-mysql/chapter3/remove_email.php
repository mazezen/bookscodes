<?php

require __DIR__ . '/init_database.php';

$email = $_POST['remove_email'];
echo "Removing email: " . $email . '<br />';

$query = "DELETE FROM email_list WHERE email = ?";
$result = mysqli_execute_query($db, $query, [$email]);
if ($result) {
    echo $email . 'has been removed';
} else {
    echo $email . 'removed failed';
}

mysqli_close($db);
?>
