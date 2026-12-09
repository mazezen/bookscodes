<?php
    require_once('authorize.php');
?>

<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Remove score</title>
</head>
<body>
    
    <h2>Guitar Wars - Add Your High Score</h2>
    <hr />

    <p>Are you sure want to delete the following high socre?</p>

<?php
    // var_dump($_SERVER);

    require_once('appvars.php');
    require_once('connectvars.php');
    // var_dump($_GET);
    
    if ($_SERVER['REQUEST_METHOD'] == "GET") {
        if (isset($_GET['id']) && isset($_GET['date'])  && isset($_GET['name']) && isset($_GET['score']) && isset($_GET['screenshot'])) {
            $id = $_GET['id'];
            $date = $_GET['date'];
            $name = $_GET['name'];
            $score = $_GET['score'];
            $screenshot = $_GET['screenshot'];
            // echo 'id: ' . $id . ' date: ' . $date . ' name: ' . $name . ' score: ' . $score . ' screenshot: ' . $screenshot;


            echo '<form method="post" action="removescore.php">';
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
        $date = $_POST['date'];
        $name = $_POST['name'];
        $score = $_POST['score'];
        $screenshot = $_POST['screenshot'];
        // echo 'id: ' . $id . ' date: ' . $date . ' name: ' . $name . ' score: ' . $score . ' screenshot: ' . $screenshot;

        if(empty($screenshot)) {
            echo '<p><strong>Name: ' . $name . '么有告诉截图,直接删数据...</strong></p>';
            $query = "DELETE FROM guitarwars WHERE id = ?";
            $result = mysqli_execute_query($mysql, $query, [$id]);
            // var_dump($result);
            if ($result) {
                echo '<p><strong>Name: ' . $name . '删除成功...</strong></p>';
            } else {
                echo '<p><strong>Name: ' . $name . '删除失败...</strong></p>';
            }
        } else {
            if (@unlink(GW_UPLOADPATH . $screenshot)) {
                echo '<p><strong>Name: ' . $name . '文件删除成功...</strong></p>';
                $query = "DELETE FROM guitarwars WHERE id = ?";
                $result = mysqli_execute_query($mysql, $query, [$id]);
                // var_dump($result);
                if ($result) {
                    echo '<p><strong>Name: ' . $name . '删除成功...</strong></p>';
                } else {
                    echo '<p><strong>Name: ' . $name . '删除失败...</strong></p>';
                }
            } else {
                 echo '<p><strong>Name: ' . $name . '文件删除失败...</strong></p>';
            }
        }
        echo '<a href = "admin.php">&lt;&ltBack to admin.php';
    }

?>

</body>
</html>
