import json


def read_answers():
    with open("./data/answers.json") as stream:
        answers = json.load(stream)

    return answers
