import os
os.system('cls')

age = sex = quest = ''
o18 = men = wo20 = 0

while True:
    print('--'*20)
    print(f'{'RESGISTRE A PERSON':^40}')
    print('--'*20)

    age = input("Age: ")
    sex = input("Sex (M/W): ").lower()
    if not sex in 'mw' or not age.isnumeric():
        while True:
            print()
            print('+-'*30)
            print('ERR! Err in the informetoins! Try again, without espace please:')
            print('+-'*30)
            age = input("Age: ")
            sex = input("Sex (M/W): ").lower()
            if sex in 'mw' and age.isnumeric():
                break
        print('+-+'*30,'\n')
    age = int(age)

    if age > 17:
        o18 += 1
    if sex == 'm':
        men += 1
    if sex == 'w':
        if age > 19:
            wo20 += 1

    print('--'*20)
    quest = input('You want to keep? (Y/N):').strip().lower()
    if not quest in 'yn':
        while True:
            quest = input("Please choice only (Y/N): ").strip().lower()
            if quest in 'yn':
                break

    if quest == 'n':
        print('--'*20)
        print('\n')
        break

print('--'*20)
print(f'{' END OF THE PROGRAM ':=^40}')
print('--'*20)
print(f"Peoplo over the age of 18: {o18}")
print(f"There were {men} men in total. ")
print(f"And, there were {wo20} women over the age of 20.\n")

        
        



