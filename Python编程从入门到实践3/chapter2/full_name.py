first_name = 'ada'
last_name = 'lovelace'
full_name = f'{first_name} {last_name}'
print(full_name)
print(f'hello, {full_name.title()}')

print('\thello')
print('Languages:\nPython\nC\nJavaScript')
print('Languages:\n\tPython\n\tC\n\tJavaScript')

favorite_language = 'pythontt '
print(favorite_language)
print(favorite_language.rstrip())
print(favorite_language.capitalize())
print(favorite_language.casefold())


str1 = 'abcfdddabc'
print(str1[4])
print(str1.count('d'))
print(str1.count('d', 0, 4)) # 左闭右开原则 [0, 1, 2, 3]
print(str1.center(10, "*"))
print(str1.encode())
print(str1.endswith('b', 0, 2)) # True
print(str1.index('b'))
print(str1.find('c'))
print(str1.replace('abc', 'aaa')) # 最后一个参数 count 默认为-1 默认全部替换
print(str1.replace('abc', 'aaa', 1))

number_1 = 10
print(number_1.is_integer())
str_2 = '10'
print(str_2.isdigit())

nostarch_url = 'https://nostarch.com'
print(nostarch_url.removeprefix('https://'))
print(nostarch_url.removesuffix('.com'))
print(nostarch_url.replace('nostarch', 'nostarch-new'))
