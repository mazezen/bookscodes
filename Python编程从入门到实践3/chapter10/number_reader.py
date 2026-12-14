from pathlib import Path
import json

path = Path("number.json")
bytes_contents = path.read_text()
print(bytes_contents)
