<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>GuitarWars Website</title>
</head>
<body>
    <h2>Guitar Wars - High Scores</h2>
    <p>
        Welcome, Guitar Warrior, do you have what it takes to crack the
        high score list? If so, just <a href="addscore.php"> add your own score </a>
    </p>
    <hr />


<?php
require_once('appvars.php');
require_once('connectvars.php');

// Retrieve the score data from MySQL
$query = "SELECT * FROM guitarwars WHERE approved = 1 ORDER BY score DESC";
$data = mysqli_query($mysql, $query);

// Loop through the array of score data, formatting it as HTML
echo '<table>';
while ($row = mysqli_fetch_array($data)) {
    // Display the score data
    echo '<tr><td class="scoreinfo">';
    echo '<span class="score">' . $row['score'] . '</span><br />';
    echo '<strong>Name:</strong>' . $row['name'] . '<br />';
    echo '<strong>Date:</strong>' . $row['date'] . '</td>';
    if (is_file(GW_UPLOADPATH . $row['screenshot']) && filesize(GW_UPLOADPATH . $row['screenshot']) > 0) {
        echo '<td><img src="' . GW_UPLOADPATH . $row['screenshot'] .'" alt="Score image" width="200" height="100" /> </td></tr>';
    } else {
        echo '<td><img src="#" alt="Unverified score" /> </td></tr>';
    }
}
echo '</table>';

mysqli_close($mysql);
?>

</body>
</html>
