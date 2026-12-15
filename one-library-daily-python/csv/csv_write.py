import csv

headers = ["City name", "Area", "Population", "Annual Rainfall"]
rows = [
    ("Perth", 5386, 1554769, 869.4),
    ("Perth", 5386, 1554769, 869.4),
    ("Perth", 5386, 1554769, 869.4),
]

with open("myfile.csv", "w", encoding="utf8", newline="") as f:
    csv_writer = csv.writer(f)
    csv_writer.writerow(headers)  # 写入表头单行数据
    csv_writer.writerows(rows)  # 写入多行数据
