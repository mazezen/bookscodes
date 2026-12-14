import pytest
from surver import AnonymousSurvey


# 使用夹具
@pytest.fixture
def language_survey():
    """一个可供所有测试函数使用的 AnnoymousSurvey 实例"""
    question = "What language did you first learn to speak?"
    language_survey = AnonymousSurvey(question=question)
    return language_survey


def test_store_single_response(language_survey):
    """测试单个答案会被妥善的存储"""
    # question = "What language did you first learn to speak?"
    # language_survey = AnonymousSurvey(question=question)
    language_survey.store_response("english")
    assert "english" in language_survey.responses


def test_store_three_responses(language_survey):
    """测试三个答案是否会被妥善地存储"""
    # question = "What language did you first learn to speak?"
    # language_survey = AnonymousSurvey(question=question)
    responses = ["english", "spanish", "mandarin"]
    for response in responses:
        language_survey.store_response(response)

    for response in responses:
        assert response in language_survey.responses
