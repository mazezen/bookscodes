import pymysql.cursors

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
        # Update a record
        sql = """
            UPDATE users SET email = %(value)s WHERE email = %(condition)s
        """
        conditions = {
            "value": "webmaster@python.org1",
            "condition": "webmaster@python.org",
        }
        rows = cursor.execute(sql, conditions)
        # print(rows)
    connection.commit()  # cursor closed

    # Reopen cursor
    with connection.cursor() as cursor:
        # print(rows)
        if rows == 1:
            print("Update successfully...")

            # Select
            sql = "SELECT * FROM users"
            cursor.execute(sql)
            result = cursor.fetchall()
            for row in result:
                print(f"id: {row[0]} email: {row[1]} password: {row[2]}")

        else:
            print("Update successfailed...")
