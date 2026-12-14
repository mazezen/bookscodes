values = [value for value in range(1, 21)]
print(values)

values = []
for value in range(1, 21):
    values.append(value)
print(values)

values = [value for value in range(1, 1000_001)]
print(values)
print(f"max value is: {max(values)}")
print(f"max value is: {min(values)}")
print(f"max value is: {sum(values)}")

for value in list(range(1, 21, 2)):
    print(f"{value}")

for value in range(1, 11):
    print(f"{value} 的立方: {value**3}")

values = [value**3 for value in range(1, 11)]
print(values)
