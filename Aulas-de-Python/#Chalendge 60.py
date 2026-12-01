n = int(input("\nEnter a number: "))
e = 1
v = 0
#'''
#print("valor do e: ",e)
print(f"\nCalculate {n}! = ",end='')
while n != 1:
    e *= n
    print(f"{n} x ",end='')
    n -= 1
    if n == 1:
        print(f"1 = {e}\n")

'''
print(f"\nCalculate {n}! = ",end='')
for c in range(n,0,-1):
    print(f"{c}",end='')
    print(" x " if c > 1 else ' = ', end='')
    e *= c
    if c == 1:
        print(e,'\n')
'''
