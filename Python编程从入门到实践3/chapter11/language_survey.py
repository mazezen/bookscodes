from surver import AnonymousSurvey

# 定义一个问题, 并创建一个表示调查的 AnonymouseSurvey 对象
quetion = "What language did you first learn to speak?"
language_survey = AnonymousSurvey(question=quetion)

# 显示问题并存储答案
language_survey.show_question()
print("Enter 'q' at any time to quit.\n")
while True:
    response = input("Language: ")
    if response == "q":
        break
    language_survey.store_response(response)

# 显示调查结果
language_survey.show_results()
