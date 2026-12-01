n = s = 0
c = -1
print()

while n != 999:
    c += 1
    s += n
    n = int(input("Enter a number [999 to stop]: "))
    
print(f"Plus of the {c} numbers that you enter is {s}\n")