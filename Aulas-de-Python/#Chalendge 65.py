n = m = ma = me = c = 0
s = ''

print()
while s != 'n':
    n = int(input("Enter a number: "))
    if c == 0:
        me = ma = n
    
    if ma < n:
        ma = n
    if me > n:
        me = n

    m += n
    c += 1
    s = input("You want to keep [S/N]: ").strip().lower()

print(f"\nYou type {c} numbers, the average was {m/c:.2f}")
print(f"The largest number was {ma}\nThe smaller number was {me}\n")