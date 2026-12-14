name = 'Eric'
print(f'Hello {name}, would you like to learn some Python tpday?')

print(f'Hello {name.lower()}, would you like to learn some Python tpday?')
print(f'Hello {name.upper()}, would you like to learn some Python tpday?')
print(f'Hello {name.title()}, would you like to learn some Python tpday?')

famous_person = "Alber Einstein"
message = "A person who never made a mistake nver did tried anything new."
print(f'{famous_person} {message}')

name_2 = "\tEric\n tein"
print(name_2)
print(name_2.lstrip().rstrip().strip())

filename = 'python_notes.txt'
print(filename.removesuffix('.txt'))
