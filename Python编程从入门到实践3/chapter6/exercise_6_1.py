infomation = {
    "A": 6,
    "B": 9,
    "C": 7,
    "D": 5,
    "E": 7,
}
print(f"A's favorite number is: {infomation.get("A", "No favorite number")}")
print(f"B's favorite number is: {infomation.get("B", "No favorite number")}")
print(f"C's favorite number is: {infomation.get("C", "No favorite number")}")
print(f"D's favorite number is: {infomation.get("D", "No favorite number")}")
print(f"E's favorite number is: {infomation.get("E", "No favorite number")}")
