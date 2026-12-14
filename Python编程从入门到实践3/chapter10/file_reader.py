from pathlib import Path

path = Path("pi_digits.txt")
# print(path)
contents = path.read_text().rstrip()
# print(contents)

lines = contents.splitlines()
# print(lines)
for line in lines:
    print(line)
