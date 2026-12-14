from pathlib import Path
import json

numbers = [1, 3, 5, 7, 9, 11, 13]
json_numbers = json.dumps(numbers)
path = Path("number.json")
path.write_text(json_numbers)
