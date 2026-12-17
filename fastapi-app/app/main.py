from fastapi import FastAPI
from app.handle import user
from app.handle import questions
from app.handle import alternatives
from app.handle import answer

app = FastAPI()


@app.get("/")
def root():
    return {"message": "Fast API in python"}


@app.get("/users")
def read_user():
    return user.read_user()


@app.get("/questions")
def read_questions():
    return questions.read_questions()


@app.get("/question/{pid}")
def read_question(pid: int):
    return questions.read_question(position=pid)


@app.get("/alternatives")
def read_alternatives():
    return alternatives.read_alternatives()


@app.get("/alternative/{qid}")
def read_alternative(qid: int):
    return alternatives.read_alternative(qid)


@app.get("/answers")
def read_answers():
    return answer.read_answers()
