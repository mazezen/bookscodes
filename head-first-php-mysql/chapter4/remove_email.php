
<h3>Please select the email address to delete from the mail list and click Remove.</h3>
<form method="post" action="<?php echo $_SERVER['PHP_SELF'] ?>">

<?php

$hostname = '127.0.0.1';
$username = 'root';
$password = '';
$database = 'head_first_php_mysql';
$port = 3307;

$dbc = mysqli_connect($hostname, $username, $password, $database, $port) or die('Error connect db'); 

// Delete the curstomer rows (only if the form been submitted)
if (isset($_POST['submit'])) {
    if (!empty($_POST['todelete']) && is_array($_POST['todelete'])) {
        foreach ($_POST['todelete'] as $delete_id) {
            $query = "DELETE FROM email_list WHERE id = ?";
            mysqli_execute_query($dbc, $query, [$delete_id]);
        }

        echo 'Customer(s) removed.<br />';
    } else {
        echo 'No customer selected, nothing removed.<br />';
    }
}

// Display the customer frow with checkbokes for deleting
$query = "SELECT * FROM email_list";
$result = mysqli_query($dbc, $query);
while($row = mysqli_fetch_array($result)) {
    echo '<input type = "checkbox" value="' . $row['id'] . '" name="todelete[]"/>';
    echo '<input type ="text" value = "' . $row['first_name']. '" />';
    echo '<input type ="text" value = "' . $row['last_name']. '" />';
    echo '<input type ="text" value = "' . $row['email']. '" />' . '<br />';
}

mysqli_close($dbc);
?>

    <input type="submit" name="submit" value="Remove" />
</form>
    
