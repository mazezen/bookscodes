from pathlib import Path
import json

name = input("Please enter your name: ")
json_name = json.dumps(name)
print(json_name)

path = Path("me.json")
path.write_text(json_name)

remmber_json = path.read_text()
remmber_name = json.loads(remmber_json)
print(f"We'll remmber you when you commback, {remmber_name}")
