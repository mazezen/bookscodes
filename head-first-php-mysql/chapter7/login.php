<!DOCTYPE html>
<html lang="en">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Sign Up Mismatch Website</title>
</head>

<body>

    <h2>Welcome use Mismatch Website.</h2>
    <hr />

    <form method="post" action="login.php">
        <label for="username">Username: </label>
        <input type="text" name="username" size="60"><br />
        <label for="password">Password: </label>
        <input type="password" name="password" size="60"><br />
        <label for="repassword">RePassword: </label>
        <input type="password" name="repassword" size="60"><br />

        <hr />

        <input type="submit" value="Cancel">
        <input type="submit" value="Login">

    </form>


    <?php
    require_once('connectvars.php');
    if ($_SERVER['REQUEST_METHOD'] == 'POST') {
        if (!isset($_COOKIE['user_id'])) {
            // Connect to the database
            $mysql = mysqli_connect(DB_HOST, DB_USER, DB_PASSWORD, DB_NAME, DB_PORT) or die('MySQL connect failed');

            // Grab the user-entered log-in data
            $username = mysqli_real_escape_string($mysql, trim($_POST['username']));
            $password = mysqli_real_escape_string($mysql, trim($_POST['password']));
            $repassword = mysqli_real_escape_string($mysql, trim($_POST['repassword']));

            if (!empty($username) && !empty($password) && !empty($repassword)) {
                // Look up the username and password in the database
                $query = "SELECT * FROM mismatch_user WHERE username = ? AND password = ?";
                $row = mysqli_execute_query($mysql, $query, [$username, sha1($password, false)]);
                // var_dump($row);
                if (mysqli_num_rows($row) == 1) {
                    // The log-in is OK so set the user id and username variables
                    $row = mysqli_fetch_array($row);
                    $user_id = $row['user_id'];
                    $username = $row['username'];
                    session_start();
                    $_SESSION['user_id'] = $row['user_id'];
                    $_SESSION['username'] = $row['username'];
                    setcookie('user_id', $row['user_id'], time() + (60 * 60 * 24 * 30));
                    setcookie('username', $row['username'], time() + (60 * 60 * 24 * 30));
                    // session_destroy();
                    $home_url = 'http://' . $_SERVER['HTTP_HOST'] . dirname($_SERVER['PHP_SELF']) . 'index.php';
                    echo $home_url;
                    header('Location: ' . $home_url);
                } else {
                    echo 'login falied';
                    $home_url = 'http://' . $_SERVER['HTTP_HOST'] . dirname($_SERVER['PHP_SELF']) . 'login.php';
                    header('Location: ' . $home_url);
                }
            }
        }
    }

    ?>



    <?php
    // Insert the page footer
    require_once('footer.php');
    ?>
