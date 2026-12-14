def make_pizza(*toppings):
    """打印顾客点的所有配料"""
    print("\nMaking a pizza with the following toppings: ")
    for topping in toppings:
        print(f"--- {topping}")


make_pizza("pepperoni")
make_pizza("mushrooms", "green peppers", "extra cheese")


def make_pizza2(size: int, *toppings):
    """打印顾客点的所有配料"""
    print(f"\nMaking a {size} - inch pizza with the following toppings: ")
    for topping in toppings:
        print(f"--- {topping}")


make_pizza2(12, "pepperoni")
make_pizza2(16, "mushrooms", "green peppers", "extra cheese")
