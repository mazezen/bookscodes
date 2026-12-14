answer = 17
if answer != 42:
    print("That is not correct answer. Please try again!")

age_0 = 22
age_1 = 18

if (age_0 >= 21) and (age_1 >= 21):
    print(True)
else:
    print(False)

age_1 = 23
if (age_0 >= 21) and (age_1 >= 21):
    print(True)
else:
    print(False)


if (age_0 >= 21) or (age_1 >= 21):
    print(True)
else:
    print(False)


requested_toppings = ["mushrooms", "onions", "plneapple"]
if "mushrooms" in requested_toppings:
    print("mushrooms is in requested_toppings")
