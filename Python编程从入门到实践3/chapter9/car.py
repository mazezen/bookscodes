class Car:
    """一次模拟汽车的简单尝试"""

    def __init__(self, make, model, year) -> None:
        """初始化描述汽车的属性"""
        self.make = make
        self.model = model
        self.year = year
        self.odometer_reading = 0

    def descriptive_name(self):
        full_name = f"{self.year} {self.make} {self.model}"
        return full_name.title()

    def read_odometer(self):
        """打印一条指出汽车行驶里程的消息"""
        print(f"This car has {self.odometer_reading} miles on it.")

    def update_odometer(self, mileage):
        """
        将里程表读数设置为指定的值
        禁止讲里程表读数往回调
        """
        if mileage >= self.odometer_reading:
            self.odometer_reading = mileage
        else:
            print("You can't roll back an odomter!")

    def incrment_odometer(self, miles):
        """
        让里程表读数增加特定的值
        """
        self.odometer_reading += miles


my_new_car = Car("audo", 4, 2024)
print(my_new_car.descriptive_name())
my_new_car.read_odometer()

my_new_car.update_odometer(-1)
my_new_car.read_odometer()

my_new_car.incrment_odometer(10)
print(my_new_car.read_odometer())
