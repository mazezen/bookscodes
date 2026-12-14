# def greet_user():
#     """显示简单的问候语"""
#     print("Hello")


# def greet_user1(username):
#     """显示简单的问候语"""
#     print(f"{username.title()}, hello!")


# greet_user()
# greet_user1("Eric")


def get_formatted_name(first_name: str, last_name: str) -> str:
    """返回标准格式的姓名"""
    return f"{first_name} {last_name}"


# 只是一个无线循环
while True:
    print("\nTell me your name: ")
    f_name = input("First name: ")
    if f_name == "q":
        break

    l_name = input("Last name: ")
    if l_name == "q":
        break

    full_name = get_formatted_name(first_name=f_name, last_name=l_name)
    print(f"\nHello, {full_name}")
