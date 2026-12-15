import pymysql.cursors

sql = """
CREATE TABLE `users` (
    `id` INT(11) NOT NULL AUTO_INCREMENT,
    `email` VARCHAR(255) NOT NULL,
    `password` VARCHAR(50) NOT NULL,
    PRIMARY KEY (`ID`)
)Engine=InnoDB CHARSET=utf8mb4 AUTO_INCREMENT=1;
"""

# Connect to the database
connection = pymysql.connect(
    host="127.0.0.1",
    user="root",
    password="",
    port=3307,
    database="crashcourse",
    charset="utf8mb4",
)

with connection:
    with connection.cursor() as cursor:
        # Create `users` table
        rows = cursor.execute(sql)

    connection.commit()

print(rows)
