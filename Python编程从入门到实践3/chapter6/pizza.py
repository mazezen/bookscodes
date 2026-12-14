# 存储顾客点披萨的信息
pizza = {
    "crust": "thick",
    "toppings": ["mushrooms", "extra cheese"],
}

# 概述顾客点的披萨
print(f"You ordered a {pizza['crust']} -- crust pizza " "with the following toppings:")
for topping in pizza["toppings"]:
    print(f"\t{topping}")


favorite_languages = {
    "jen": ["python", "rust"],
    "sarah": ["c"],
    "edward": ["rust", "go"],
    "phil": ["python", "haskell"],
}

for name, langusages in favorite_languages.items():
    print(f"\n{name.title()}'s favorite languages are: ")
    for language in langusages:
        print(f"\t{language.title()}")
