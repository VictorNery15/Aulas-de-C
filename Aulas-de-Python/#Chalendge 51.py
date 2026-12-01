#Chalendge 51
print("\nCreater of arithmetic progression.")
f = int(input("\nType the Initial term of A.P: "))
d = int(input("\nType the Common diference: "))
print(f"\nThese are the 10 fisrt term:\n")
for ap in range(1,11):
    print(f,end='')
    print(' --> ',end='' if ap != 10 else 'END\n\n')
    f += d