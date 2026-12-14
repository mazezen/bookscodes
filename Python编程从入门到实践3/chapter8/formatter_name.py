def get_formatted_name(first_name: str, last_name: str) -> str:
    """返回标准格式的姓名"""
    full_name = f"{first_name} {last_name}"
    return full_name.title()


musician = get_formatted_name("jimi", "hendrix")
print(musician)


def get_formatted_name2(first_name: str, last_name: str, middle_name="") -> str:
    """返回标准格式的姓名"""
    full_name = f"{first_name} {middle_name} {last_name}"
    return full_name.title()


musician = get_formatted_name2(first_name="jojn", last_name="lee", middle_name="hooker")
print(musician)
print(get_formatted_name2("eric", "laaa"))
