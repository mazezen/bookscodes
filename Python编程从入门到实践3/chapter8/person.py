def build_person(first_name: str, last_name: str) -> dict:
    """返回一个字典, 其中包含有关一个人的信息"""
    person = {"first": first_name, "last": last_name}
    return person


def build_person2(first_name: str, last_name: str, age=None) -> dict:
    """返回一个字典, 其中包含有关一个人的信息"""
    person = {"first": first_name, "last": last_name}
    if age:
        person["age"] = age
    return person


musician = build_person("jimi", "hendrix")
print(musician)

musician = build_person2("jimi", "hendrix", 20)
print(musician)
