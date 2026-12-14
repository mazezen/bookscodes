class AnonymousSurvey:
    """收集匿名调查问卷的答案"""

    def __init__(self, question) -> None:
        """存储一个问题, 并为存储答案做准备"""
        self.question = question
        self.responses = []

    def show_question(self):
        """显示问卷调查"""
        print(self.question)

    def store_response(self, new_reponse):
        """存储单份问卷答案"""
        self.responses.append(new_reponse)

    def show_results(self):
        """显示收集的所有答卷"""
        print("Survey results:")
        for response in self.responses:
            print(f"- {response}")
