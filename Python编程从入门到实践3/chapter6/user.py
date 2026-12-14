user_0 = {
    "username": "efermi",
    "first": "enrico",
    "last": "fermi",
}
print(f"username: {user_0.get('username', "Not set!")}")

for key, value in user_0.items():
    print(f"{key}: {value}\n")
