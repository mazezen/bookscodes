alien_0 = {"color": "green", "points": 5}
alien_1 = {"color": "yellow", "points": 10}
alien_2 = {"color": "red", "points": 15}

aliens = [alien_0, alien_1, alien_2]
for alien in aliens:
    for k, v in alien.items():
        print(f"{k}: {v}")


# 创建一个用于存储外星人的列表
alines_3 = []

# 创建 30 个绿色的外星人
for alien_number in range(30):
    new_alien = {"color": "green", "points": 5, "speed": "slow"}
    alines_3.append(new_alien)

# print(alines_3)

# 显示前 5 个外星人
for alien in alines_3[:5]:
    print(alien)
print("...")

# 显示创建了多少个外星人
print(f"Total number of aliens: {len(alines_3)}")
