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

<p>Below a list of Guatar Wars high scores. Use this page to remove scores as needed.</p>


<?php

    require_once('appvars.php');
    require_once('connectvars.php');


    // Retrieve the score data from MySQL
    $query = "SELECT * FROM guitarwars ORDER BY score DESC, date DESC";
    $data = mysqli_query($mysql, $query);

    // Loop through the array of score data, formatting it as HTML.
    echo '<table>';
    while ($row = mysqli_fetch_array($data)) {
        // Display the score data
        echo '<tr class="scorerow"><td><strong>' . $row['name'] . '</strong></td>';
        echo '<td>' . $row['date'] . '</td>';
        echo '<td>' . $row['score'] . '</td>';
        echo '<td><a href="removescore.php?id=' . $row['id'] . '&amp;date=' . $row['date'] .
         '&amp;name=' . $row['name'] . '&amp;score=' . $row['score'] . '&amp;screenshot=' .
          $row['screenshot'] . '">Remove</a></td>';
        if ($row['approved'] == 0) {
            echo '<td><a href="approve.php?id=' . $row['id'] . '&amp;date=' . $row['date'] .
            '&amp;name=' . $row['name'] . '&amp;score=' . $row['score'] . '&amp;screenshot=' .
            $row['screenshot'] . '">Approve</a></td></tr>';
        }
    }
    echo '</table>';

    mysqli_close($mysql);
?>

</body>
</html>
