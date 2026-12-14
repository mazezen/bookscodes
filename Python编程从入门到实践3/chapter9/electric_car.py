from car import Car


class ElectricCar(Car):
    """
    电动汽车的独特之处
    """

    def __init__(self, make, model, year) -> None:
        super().__init__(make, model, year)
        self.battery_size = 40

    def describe_battery(self):
        """打印一条描述电池容量的消息"""
        print(f"This car has  a {self.battery_size}-kwh battery.")

    def fill_gas_tank(self):
        """电动汽车没有油箱"""
        print("This cat doesn't hava a gas tank!")


my_leaf = ElectricCar("nissan", "leaf", 2024)
print(my_leaf.descriptive_name())
my_leaf.describe_battery()
my_leaf.fill_gas_tank()
