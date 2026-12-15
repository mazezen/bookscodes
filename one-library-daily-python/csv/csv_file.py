import csv

with open("../data/df1.csv", "r", encoding="utf8") as f:
    csv_reader = csv.reader(f)
    for i in csv_reader:
        print(i)  # 将 csv 中每一行数据存放在一个 list 中


# 调用该类会得到一个csv.DiceReader对象，可以将csv文件中的每一行数据都映射到字典中，
# 每一行数据就是一个字典，该方法只能在文件对象中使用，字典的key就是csv文件中的headers，
# value就是每一行的数据。
with open("../data/df1.csv", "r", encoding="utf8") as f:
    csv_reader = csv.DictReader(f)
    print(csv_reader)

    for i in csv_reader:
        print(i)
