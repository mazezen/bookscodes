from pathlib import Path

# path = Path("programming1.txt")
# # path.write_text("I love programming.")
# path.write_text(str(10))

contents = "I love programming.\n"
contents += "I love creating new games.\n"
contents += "I also love working with data.\n"

path = Path("programming.txt")
path.write_text(contents)
