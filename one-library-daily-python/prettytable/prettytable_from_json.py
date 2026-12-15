import json
from prettytable import from_json

with open("../data/airports.json") as f:
    f_content = f.read()
    # print(json.loads(f_content)["airports"])
    airports_content = json.loads(f_content)["airports"]
    airports_json = json.dumps(airports_content)

    json_table = from_json(airports_json)

print(json_table)
