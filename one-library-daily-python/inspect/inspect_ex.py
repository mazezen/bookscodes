import inspect


class P:
    def __init__(self):
        self.name = "inspect_ex"

    @classmethod
    def test(cls):
        return cls().name

    def test1(self):
        return self.name

    @staticmethod
    def test2():
        return "name"


attribute_list = inspect.getmembers(P)
print(attribute_list)

a = inspect.getmodulename(r"myfile.csv")
print(a)  # None

a = inspect.getmodulename(r"inspect_ex.py")
print(a)

a = inspect.ismodule(inspect)
print(a)

print(inspect.isclass(P))

print(inspect.ismethod(P.test))
print(inspect.ismethod(P().test1))
