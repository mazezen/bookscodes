<?php

require __DIR__ . '/init_database.php';

$result = $db->query("SELECT * FROM email_list");

$from = 'abc@163.com';
$subject = $_POST['subject'];
$body = $_POST['elvismail'];

echo 'Email sender: ' . $from . 'Subject: ' . $subject . 'Email Body: ' . $body;

$headers = array(
    'From' => $from,
    'Reply-To' => $from,
    'X-Mailer' => 'PHP/' . phpversion()
);

foreach ($result as $row) {
    // var_dump($row['first_name']);exit(1);
    // echo nl2br('first name:' . $row['first_name'] . ' last name:' . $row['first_name'] . ' email:' . $row['email'] . "\n");
    $to = $row['email'];
    

    if (mail($to, $subject, $body, $headers)) {
        echo 'send email to ' . htmlspecialchars($row['email']) .' successfull...';
    } else {
        echo '<p>Mail could not be sent. Check the msmtp log ' .
                '(add "logfile ~/.msmtp.log" to ~/.msmtprc) and the PHP error log.</p>';
    }
}

mysqli_close($db);

?>
