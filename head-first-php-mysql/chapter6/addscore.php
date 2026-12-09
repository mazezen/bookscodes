<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Add Guitar Score</title>
</head>
<body>
    <h2>Guitar Wars - Add Your High Score</h2>

    <?php
        require_once('appvars.php');
        require_once('connectvars.php');

        if (isset($_POST['submit'])) {
            // Grab the score data from the POST
            $name = mysqli_real_escape_string($mysql, trim($_POST['name']));
            $score = trim($_POST['score']);
            // var_dump($_FILES['screenshot']);exit(1);
            $screenshot = trim($_FILES['screenshot']['name']);
            if ($_FILES['screenshot']['size'] == 0) {
                echo '<p>Thanks for adding your new high score!</p>';
                echo '<p>file is not exists!</p>';
                return;
            }
            if ($_FILES['screenshot']['size'] > GW_MAXFILESIZE) {
                echo '<p>Thanks for adding your new high score!</p>';
                echo '<p>file to much size!</p>';
                return;
            }
            if (!in_array($_FILES['screenshot']['type'], ['image/gif', 'image/jpg', 'image/jpeg', 'image/png'])) {
                echo '<p>Thanks for adding your new high score!</p>';
                echo '<p>file type is not supported!</p>';
                return;
            }
            switch ($_FILES['screenshot']['error']) {
                case 0:
                    break;
                case 1: // UPLOAD_ERR_INI_SIZE
                    exit('上传文件超过了 php.ini中 upload_max_filesize的限制(默认通常只有2M)');
                case 2: // UPLOAD_ERR_FORM_SIZE
                     exit('文件大小超过了 HTML 表单中 MAX_FILE_SIZE 隐藏域指定的值');
                case 3:
                     exit('文件上传不完整');
                case 4:
                     exit('没有文件上传');
                case 6:
                     exit('php.ini没有指定临时文件目录');
                case 7:
                     exit('文件写入失败');
                case 8:
                     exit('PHP扩展不支持文件上传');
            }

            if (!empty($name) && !empty($score)) {
                $target = GW_UPLOADPATH . $screenshot;
                if (!move_uploaded_file($_FILES['screenshot']['tmp_name'], $target)) {
                    echo 'file move failed';
                    return;
                }
                
                // Write the data to the database
                $query = "INSERT INTO guitarwars (date, name, score, screenshot) VALUES (?, ?, ?, ?)";
                mysqli_execute_query($mysql, $query, [date('Y-m-d H:i:s'), $name, $score, $screenshot]);

                // Confirm success with the user
                echo '<p>Thanks for adding your new high score!</p>';
                echo '<p><strong>Name:</strong>' . $name . '<br />';
                echo '<strong>Score:</strong>' . $score . '</p>';
                echo '<img src="' . GW_UPLOADPATH . $screenshot . '" alt="Score image" /></p>';
                echo '<p><a href="index.php">&lt;&lt; Back to high scores</a></p>';

                // Clear the score data to clear the form
                $name = '';
                $score = '';
                $screenshot = '';

                mysqli_close($mysql);
            } else {
                echo '<p class="error">Please enter all of the information to add your high score.';
            }
            // Try to delete the temporary screen shot image file.
            @unlink($_FILES['screenshot']['tmp_name']);
        }
    ?>

    <hr />
    <form enctype="multipart/form-data" method="post" action="<?php echo $_SERVER['PHP_SELF']; ?>">
        <input type="hidden" name="MAX_FILE_SIZE" value="3276800"> 
        <label for="name">Name:</label>
        <input type="text" id="name" name="name" value="<?php if (!empty($name)) echo $name; ?>">
        <label for="score">Score:</label>
        <input type="text" id="score" name="score" value="<?php if (!empty($score)) echo $score; ?>">
        <label for="screenshot">Screen shot:</label>
        <input type="file" id="screenshot" name="screenshot" />
        <hr />
        <input type="submit" value="Add" name="submit">
    </form>

</body>
</html>
