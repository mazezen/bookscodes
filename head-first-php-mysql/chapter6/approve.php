<?php
    require_once('authorize.php');
?>

<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Admin</title>
</head>
<body>
    
<h2>Guitar Wars - High Scores Administration</h2>

<p>Below a list of Guatar Wars high scores. Use this page to approve scores as needed.</p>


<?php

    require_once('appvars.php');
    require_once('connectvars.php');

     if ($_SERVER['REQUEST_METHOD'] == "GET") {
        if (isset($_GET['id']) && isset($_GET['date'])  && isset($_GET['name']) && isset($_GET['score']) && isset($_GET['screenshot'])) {
            $id = $_GET['id'];
            $date = $_GET['date'];
            $name = $_GET['name'];
            $score = $_GET['score'];
            $screenshot = $_GET['screenshot'];


            echo '<form method="post" action="approve.php">';
            echo '<label for="id"><strong>ID: </strong></label>';
            echo '<input type="text" name="id" value="'.$id.'">' . '<br />';
            echo '<label for="name"><strong>Name: </strong></label>';
            echo '<input type="text" name="name" value="'.$name.'">' . '<br />';
            echo '<label for="score"><strong>Score: </strong></label>';
            echo '<input type="text" name="score" value="'.$score.'">' . '<br />';
            echo '<label for="date"><strong>Date: </strong></label>';
            echo '<input type="text" name="date" value="'.$date.'">' . '<br />';
            echo '<label for="screenshot"><strong>Screenshot:</strong> </label>';
            echo '<input type="text" name="screenshot" value="'.$screenshot.'">' . '<br />';

            echo '<input type="radio" value="yes" checked>Yes';
            echo '<input type="radio" value="no">No' . '<br />';
            echo '<hr />';
            echo '<input type="submit" value="submit">' . '<br />';
            echo '<hr />';
            echo '<a href = "admin.php">&lt;&ltBack to admin.php';
            echo '</form>';  
        }
    }

    if ($_SERVER['REQUEST_METHOD'] == "POST") {

        $id = $_POST['id'];
        // $date = $_POST['date'];
        // $name = $_POST['name'];
        // $score = $_POST['score'];
        // $screenshot = $_POST['screenshot'];

        $query = "UPDATE guitarwars SET approved = ? WHERE id = ?";
        $result = mysqli_execute_query($mysql, $query, [1, $id]);
        if ($result) {
            echo '<p><strong>Name: ' . $name . '审核成功...</strong></p>';
        } else {
            echo '<p><strong>Name: ' . $name . '审核失败...</strong></p>';
        }
        echo '<a href = "admin.php">&lt;&ltBack to admin.php';
    }


?>

</body>
</html>

