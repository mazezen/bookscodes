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

    <form method="post" action="signup.php">
        <label for="firstname">Firstname: </label>
        <input type="text" name="firstname" size="60"><br />
        <label for="lastname">Lastname: </label>
        <input type="text" name="lastname" size="60"><br />
        <label for="gender">gender: </label>
        <input type="radio" name="gender" value="F">女
        <input type="radio" name="gender" value="M">男<br />
        <label for="birthdate">Birthdate: </label>
        <input type="text" name="birthdate" size="60"><br />
        <label for="stete">Stete: </label>
        <input type="text" name="stete" size="60"><br />
        <label for="username">Username: </label>
        <input type="text" name="username" size="60"><br />
        <label for="password">Password: </label>
        <input type="password" name="password" size="60"><br />
        <label for="repassword">RePassword: </label>
        <input type="password" name="repassword" size="60"><br />

        <hr />
        <input type="submit" value="SignUp">

    </form>

    <?php
    // var_dump($_SERVER);
    require_once('connectvars.php');
    if ($_SERVER['REQUEST_METHOD'] == "POST") {
        // if (isset($_POST['submit'])) {
        if (!empty($_POST['username']) && !empty($_POST['password']) && !empty($_POST['repassword'])) {
            // Connect to the database
            $mysql = mysqli_connect(DB_HOST, DB_USER, DB_PASSWORD, DB_NAME, DB_PORT) or die('MySQL connect failed');

            // Grab web form data
            $first_name = mysqli_real_escape_string($mysql, trim($_POST['firstname']));
            $last_name = mysqli_real_escape_string($mysql, trim($_POST['lastname']));
            $gender = mysqli_real_escape_string($mysql, trim($_POST['gender']));
            $birthdate = mysqli_real_escape_string($mysql, trim($_POST['birthdate']));
            $stete = mysqli_real_escape_string($mysql, trim($_POST['stete']));
            $username = mysqli_real_escape_string($mysql, trim($_POST['username']));
            $password = mysqli_real_escape_string($mysql, trim($_POST['password']));
            $repassword = mysqli_real_escape_string($mysql, trim($_POST['repassword']));
            if ($repassword != $password) {
                echo '<h2>Both of password is not repeated! Please check passsword and repeat password!</h2>';
            } else {
                // make sure someone isn't already registered using the username
                $query = "SELECT * FROM mismatch_user WHERE username = ?";
                $data = mysqli_execute_query($mysql, $query, [$username]);
                if (mysqli_num_rows($data) == 0) {
                    $query = "INSERT INTO mismatch_user (username, password, join_date, first_name, last_name, gender, birthdate, stete)
                            VALUES(?, ?, ?, ?, ?, ?, ?, ?)";
                    $result = mysqli_execute_query($mysql, $query, [
                        $username,
                        sha1($password, false),
                        date('Y-m-d H:i:s'),
                        $first_name,
                        $last_name,
                        $gender,
                        $birthdate,
                        $stete
                    ]);
                    if ($result) {
                        echo "<h2>Sign up successfull..</h2><br />";
                        echo '<a href="editprofile.php">&lt;&lt;&lt;Please to login</a>';
                    } else {
                        echo "<h2>Sign up Failed..</h2>";
                    }
                } else {
                    echo "<h2>username has been registered..</h2>";
                }
            }
        }
        // }
    }

    ?>

    <?php
    // Insert the page footer
    require_once('footer.php');
    ?>
