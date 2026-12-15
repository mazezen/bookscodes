import csv

headers = ["City name", "Area", "Population", "Annual Rainfall"]
rows = [
    {
        "City name": "Perth",
        "Area": "5386",
        "Population": "1554769",
        "Annual Rainfall": "100",
    },
    {
        "City name": "Perth",
        "Area": "5386",
        "Population": "1554769",
        "Annual Rainfall": "100",
    },
    {
        "City name": "Perth",
        "Area": "5386",
        "Population": "1554769",
        "Annual Rainfall": "100",
    },
    {
        "City name": "Perth",
        "Area": "5386",
        "Population": "1554769",
        "Annual Rainfall": "100",
    },
]

with open("myfile1.csv", "w", encoding="utf8", newline="") as f:
    csv_writer = csv.DictWriter(f, headers)
    csv_writer.writeheader()  # 写入 header
    csv_writer.writerows(rows)  # 写入数据
