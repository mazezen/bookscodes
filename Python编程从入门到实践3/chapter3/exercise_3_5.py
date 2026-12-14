guest_list = ['Bob', 'Zen', 'Haski']

unable_to_keep_the_appointment = guest_list[2]
print(f'Unable to keep the appointment name: {unable_to_keep_the_appointment}')

guest_list[2] = 'Tong'
print(f'new guest list: {guest_list}')

for guest in guest_list:
    print(f'Hello {guest}, welcome to here')

guest_list.insert(0, 'Peng')
print(guest_list)
guest_list.insert(2, 'Li')
print(guest_list)
guest_list.append('xing')
print(guest_list)

while guest_list.__len__() > 2:
    removed = guest_list.pop()
    print(f'sorry, {removed} can not here')
print(guest_list)

del guest_list[0]
del guest_list[0]

print(guest_list)
