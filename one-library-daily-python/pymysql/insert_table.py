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
        # Create a new record
        sql = """
            INSERT INTO users (`email`, `password`) VALUES (%s, %s)
        """
        rows = cursor.execute(sql, ("webmaster@python.org3", "123456"))

    # connection is not autocommit by default. So you must commit to save
    # your changes.
    connection.commit()

print(rows)
