def describe_pet(animal_type: str, pet_name: str, /):
    """显示宠物信息"""
    print(f"\nI hvae a {animal_type}.")
    print(f"My {animal_type}'s name is {pet_name.title()}")


def describe_pet2(animal_type: str, pet_name: str):
    """显示宠物信息"""
    print(f"\nI hvae a {animal_type}.")
    print(f"My {animal_type}'s name is {pet_name.title()}")


def describe_pet3(animal_type: str, pet_name: str = "willie"):
    """显示宠物信息"""
    print(f"\nI hvae a {animal_type}.")
    print(f"My {animal_type}'s name is {pet_name.title()}")


describe_pet("hamster", "harry")
describe_pet2("hamster", "harry")
describe_pet2(animal_type="hamster", pet_name="harry")
describe_pet3(animal_type="dog")
