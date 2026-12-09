<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <head>
        <!-- <link rel="stylesheet" href="./style/report.css"> -->
    </head>
    <title>Seek Fang</title>
</head>
<body>
    <h1 class=>Aliens Abducted Me - Report an Abduction</h1>
    <p class="fonts">Share your story of Aliens abducton:</p>

    <?php

        // print_r($_POST);

        $first_name = $_POST['firstname'] ?? '';
        $last_name = $_POST['lastname'] ?? '';
        $email = $_POST['email'] ?? '';
        $whenithappened = $_POST['whenithappened'] ?? '';
        $howlong = $_POST['howlong'] ?? '';
        $howmany = $_POST['howmany'] ?? '';
        $aliendescrition = $_POST['aliendescrition'] ?? '';
        $whattheydid = $_POST['whattheydid'] ?? '';
        $fangspotted = $_POST['fangspotted'] ?? '';
        $other = $_POST['other'] ?? '';

        echo 'Thanks for submitting the form. <br />';
        echo 'You First name:' . $first_name . '<br />';
        echo 'You Last name:' . $last_name . '<br />';
        echo 'You were abducted:' . $whenithappened;
        echo ' and were gone for:' . $howlong . '<br />';
        echo 'How many:' . $howmany . '<br />' ;
        echo 'Describe them:' . $aliendescrition . '<br />';
        echo 'Was Fang there?:' . $fangspotted . '<br />';
        echo 'Your email addres is:' . $email . '<br />';


        $hostname = '127.0.0.1';
        $username = 'root';
        $password = '';
        $database = 'head_first_php_mysql';
        $port = 3307;
        mysqli_report(MYSQLI_REPORT_ERROR | MYSQLI_REPORT_STRICT);
        $mysqli = mysqli_connect($hostname, $username, $password, $database, $port) or die('Error connecting to MySQL server.');
        mysqli_set_charset($mysqli, "utf8mb4");
        printf("Success... %s\n", mysqli_get_host_info($mysqli)) . PHP_EOL;
    
        $result = $mysqli->execute_query("SELECT COUNT(1) FROM aliens_abduction WHERE first_name = ?", ["Bob"]) or die('Error querying database.');
        // var_dump($result->num_rows);exit(1);
        if ($result->num_rows == 0) {
            $query = "INSERT INTO aliens_abduction 
                (first_name, last_name, when_it_happened, how_long, how_many, alien_description, what_they_did, fang_spotted, other, email)
                VALUES 
                ('$first_name', '$last_name', '$whenithappened', '$howlong', '$howmany', '$aliendescrition', '$whattheydid', '$fangspotted', '$other', '$email')";
            // echo $query . PHP_EOL;
            $mysqli->query($query);
            // printf("New record has ID %d .\n", $mysqli->insert_id);
        }

        // echo "Bob has been existed" . PHP_EOL;
        // echo "\n";

        $arr = $mysqli->query("SELECT * FROM aliens_abduction") or die('Error query database.');
        foreach ($arr as $row) {
            printf("%s (%s)\n", $row["first_name"], $row["last_name"]);
        }

        mysqli_close($mysqli);
        
    ?>

</body>
</html>

