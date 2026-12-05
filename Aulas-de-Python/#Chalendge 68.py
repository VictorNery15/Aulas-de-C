from random import randint
import os

os.system('cls')

cn = soma = test = win =0
res = res2 = n = '' 


print('=-'*15)
print("LET'S PLAY EVEN OR ODD!!")
while True:
    cn = randint(1,100)
    print('=-'*15)
    print("Computer Choising a number....")
    print('--'*15)

    n = input("Type you number now: ").strip()

    if not n.isnumeric():
        print('\n')
        print('*-*'*12)
        print('ERR!!')
        while True:
            n = input("Only numbers are accepts! Without espaces, please. Try again: ").strip()
            if n.isnumeric():
                break
        print('*-*'*12,'\n')
    n = int(n)
        

    ch = input("Type you choice, even or odd (E/O): ").strip().lower()

    if not ch in 'eo':
        print('\n')
        print('*-*'*12)
        print("ERR!!")
        while True:
            ch = input("Only (E/O) are accepts. Try again: ").strip().lower()
            if ch in 'eo':
                break
        print('*-*'*12,'\n')
    print('--'*15)
    

    soma = n + cn
    test = soma % 2
    if test == 0: 
        res = 'EVEN' 
        res2 = 'e'
    else: 
        res = 'ODD'
        res2 = 'o'

    print(f"Plus of the your number: ({n}) and the computer number: ({cn}) is {soma}. is {res}")
    print('--'*15)

    if ch == res2:
        win += 1
        print('=-'*15)
        print("YOU WIN!\nLet's play again...")
        print('=-'*15,'\n')
    else:
        print()
        print('=-'*15)
        print("YOU LOSE!")
        break
print('=-'*15)
print(f"GAME OVER! You win {win} times")    
print('=-'*15, '\n')
