car = input("What kind of car do you want to rent? ")
print(f"\nLet me see if I can find you a {car.title()}")

manys = input("How many people are dinning? ")
manys = int(manys)

if manys > 8:
    print("There are no available tables left.")
else:
    print("There are available tables left.")

number = input("Please input a number: ")
number = int(number)

if number % 10 == 0:
    print("It's a multiple of 10.")
else:
    print("It's not multiple of 10.")
