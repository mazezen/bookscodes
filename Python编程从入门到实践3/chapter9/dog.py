class Dog:
    """一次模拟小狗的简单尝试"""

    def __init__(self, name, age) -> None:
        self.name = name
        self.age = age

    def sit(self):
        """模拟小狗收到命令时坐下"""
        print(f"{self.name} is now sitting")

    def roll_over(self):
        """模拟小狗收到命令时打滚"""
        print(f"{self.name} rolled over!")


my_dog = Dog("willie", 1)
my_dog.sit()
my_dog.roll_over()

your_dog = Dog("Lucy", 3)
print(f"Your dog is {your_dog.name}")
print(f"Your dog age is {your_dog.age}")
