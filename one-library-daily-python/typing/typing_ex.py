from typing import Any, Union, Optional

# 变量定义
# 变量名: 类型 = 变量值
a: Any = None  # 表示变量 a 可以是 Python支持的任何数据类型


def foo(a: Any, b: Any) -> Any:
    """
    :param a: Python支持的任何数据类型
    :param b: Python支持的任何数据类型
    :return: Python支持的任何数据类型
    """
    return a, b


# Union[X, Y] 表示类型是X 或者 Y 中的一种
def foo2(a: int, b: int) -> Union[int, str]:
    """
    :param a: int类型
    :param b: int类型
    :return: int 或者 str类型
    """
    if a + b > 0:
        return a + b
    return str(a + b)


# Optional[x] 可选类型 表示类型是X 或者 None, 可以等价于 Union[X, None]
def foo3(a: int, b: int) -> Optional[int]:
    """
    :param a: int类型
    :param b: int类型
    :return: int 或者 None
    """
    if a + b > 0:
        return a + b


class Test:

    def __init__(self):
        self.name = "Test1"


def foo4(name: str) -> Test:
    """
    :param name: str类型
    :return: Test类的对象
    """
    return Test(name)  # type: ignore
