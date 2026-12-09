<?php

require __DIR__ . '/init_database.php';

$subject = '';
$body = '';
$output_form = false;

if ($_SERVER['REQUEST_METHOD'] === 'POST' && isset($_POST['send_email'])) {
    $from = 'abc@163.com';
    $subject = trim($_POST['subject']);
    $body = trim($_POST['elvismail']);

    // if ($subject == '') {
    if (empty($subject)) {
         echo "<p>Subject can't be empty</p>";
        $output_form = true;
    }

    // if ($body == '') {
    if (empty($body)) {
         echo "<p>Email Body can't be empty</p>";
        $output_form = true;
    }

    if ((!empty($subject)) && (!empty($body))) {
        $headers = array(
        'From' => $from,
        'Reply-To' => $from,
        'X-Mailer' => 'PHP/' . phpversion()
        );

        echo 'Email sender: ' . $from . 'Subject: ' . $subject . 'Email Body: ' . $body;

        $query = "SELECT * FROM email_list";
        $result = mysqli_query($db, $query);

        while ($row = mysqli_fetch_array($result)) {
            // var_dump($row['first_name']);exit(1);
            // echo 'first name:' . $row['first_name'] . ' last name:' . $row['first_name'] . ' email:' . $row['email'];
            $to = $row['email'];
            
            if (mail($to, $subject, $body, $headers)) {
                echo 'send email to ' . htmlspecialchars($row['email']) .' successfull...';
            } else {
                echo '<p>Mail could not be sent. Check the msmtp log ' .
                        '(add "logfile ~/.msmtp.log" to ~/.msmtprc) and the PHP error log.</p>';
            }
        }

        mysqli_close($db);
        $output_form = false;
    } 
}
?>

<form method="post" action="<?php echo  htmlspecialchars($_SERVER['PHP_SELF']); ?>">
    <label for="subject">Subject of email: </label>
    <input type="text" id="subject" name="subject" size="60" value = "<?php echo $subject; ?>"> <br />
    <label for="elvismail">Body of email: </label>
    <textarea name="elvismail" id="elvismail" rows="8" cols="50">
        <?php echo $body; ?>
    </textarea><br />
    <input type="submit" name="send_email" value="SEND EMAIL">
</form>
