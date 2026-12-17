import json


def read_alternatives():
    """获取所有的方案"""
    with open("./data/alternatives.json") as stream:
        alternatives = json.load(stream)

    return alternatives


def read_alternative(qid: int):
    """查找question_id等于qid的方案集合"""
    alternatives = read_alternatives()

    response_alternatives = []
    for alternative in alternatives:
        if alternative.get("question_id") is qid:
            response_alternatives.append(alternative)

    return response_alternatives
