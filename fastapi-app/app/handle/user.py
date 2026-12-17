import json

# import os


def read_user():
    # print(os.getcwd())
    with open("./data/users.json") as stream:
        users = json.load(stream)

    return users
