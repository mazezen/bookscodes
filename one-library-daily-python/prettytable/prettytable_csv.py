from prettytable import from_csv

with open("../data/df1.csv") as f:
    mytable = from_csv(f)

print(mytable)
