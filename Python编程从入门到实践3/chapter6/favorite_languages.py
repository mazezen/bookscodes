favorite_languages = {
    "jen": "python",
    "sarah": "c",
    "edward": "rust",
    "phil": "python",
}
print(favorite_languages)
language = favorite_languages["sarah"]
print(f"sarah's favorite language is {language}")

language1 = favorite_languages.get("marly", "No point value assigned")
print(f"marly's favorite language is {language1}")

for name in favorite_languages.keys():
    print(name.title())

for value in favorite_languages.values():
    print(value.title())

if "erin" not in favorite_languages.keys():
    print("erin, please take our poll!")

for name in sorted(favorite_languages.keys()):
    print(f"{name.title()}, thank you for taking the poll.")

print("The following languages have been mentioned: ")
for language in set(favorite_languages.values()):
    print(language.title())


languages = {"phthon", "rust", "python", "c"}
print(languages)
for item in languages:
    print(item)
