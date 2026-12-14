motorcycles = ['honda', 'yamaha', 'suzuki']
print(motorcycles)

motorcycles[0] = 'honda1'
print(motorcycles)

motorcycles.append('ducat1')
print(motorcycles)

motorcycles.insert(0, 'new_honda')
print(motorcycles)

motorcycles.remove('new_honda')
print(motorcycles)

motorcycles_copy = motorcycles.copy()
print(motorcycles)

del motorcycles[0]
print(motorcycles)

motorcycles.pop()
print(motorcycles)

motorcycles.pop(0)
print(motorcycles)
