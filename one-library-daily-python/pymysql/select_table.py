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
        # Select a record from `users`
        sql = """
            SELECT * FROM users WHERE email = %s
        """
        cursor.execute(sql, ("webmaster@python.org"))
        result = cursor.fetchone()
        print(result)

        # Select all data
        sql_all = """
            SELECT * FROM users
        """
        cursor.execute(sql_all)
        datas = cursor.fetchall()

        for data in datas:
            print(f"\nID: {data[0]} Email: {data[1]} Password: {data[2]}")
