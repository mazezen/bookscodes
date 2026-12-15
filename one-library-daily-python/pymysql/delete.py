import pymysql.cursors

# Connect to the database
connection = pymysql.connect(
    host="127.0.0.1",
    user="root",
    password="123456",
    port=3307,
    database="crashcourse",
    charset="utf8mb4",
)

with connection:
    with connection.cursor() as cursor:
        # Delete a record
        sql = "DELETE FROM users WHERE email = %(value)s"
        conditions = {"value": "webmaster@python.org3"}
        cursor.execute(sql, conditions)

    connection.commit()

    with connection.cursor() as cursor:
        # Select
        sql = "select * from users"
        cursor.execute(sql)
        result = cursor.fetchall()
        for row in result:
            print(f"id: {row[0]} email: {row[1]} password: {row[2]}")
