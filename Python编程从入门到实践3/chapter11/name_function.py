def get_formatted_name(first: str, last: str, middle: str = "") -> str:
    """生成格式规范的姓名"""
    if middle == "":
        return f"{first} {last}".title()
    else:
        return f"{first} {middle} {last}".title()
