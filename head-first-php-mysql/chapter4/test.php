<?php

require __DIR__ . '/init_database.php';
// echo __DIR__;

printf(mysqli_get_host_info($db));

$sql = "CREATE TABLE email_list (
    first_name VARCHAR(50),
    last_name VARCHAR(50),
    email VARCHAR(50)
)Engine=InnoDB default charset=utf8mb4";

$result = $db->query($sql);
if ($result) {
    echo "数据表创建成功";
} else {
    echo "数据表创建失败";
}

?>
