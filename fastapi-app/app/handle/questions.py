import json


def read_questions():
    """读取所有的问题"""
    with open("./data/questions.json") as stream:
        questions = json.load(stream)

    return questions


def read_question(position: int):
    """通过位置读取问题"""
    questions = read_questions()

    for question in questions:
        if question["position"] == position:
            return question
