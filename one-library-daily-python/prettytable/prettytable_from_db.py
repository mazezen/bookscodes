import pymysql
from prettytable import from_db_cursor

conn = pymysql.connect(
    host="127.0.0.1",
    user="root",
    password="",
    port=3307,
    database="crashcourse",
    charset="utf8mb4",
)

cursor = conn.cursor()

sql = "select * from orderitems"

cursor.execute(sql)

mytable = from_db_cursor(cursor=cursor)

print(mytable)
