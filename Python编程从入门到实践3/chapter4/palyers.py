players = ["charles", "martina", "michael", "florence", "eli"]
print(players[0:2])
print(players[:2])
print(players[:])
print(players[:-1])
print(players[2:])
print(players[-3:])

print("Here are the first three players on my team:")
for player in players[:3]:
    print({player.title()})

my_foods = ["pizza", "cannoli"]
friend_foods = my_foods
my_foods.append("ice cream")
print(my_foods)
print(friend_foods)
