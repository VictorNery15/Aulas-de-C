print("\nLet's see a Fibonacci Sequence!!\n")
q = int(input("Enter how many elements it will appear: "))
print()
c = 0
saveterm = 0
lasterm = 0
showterm = 0
while c != q:
    c += 1
    if c > 1:
        if c > 2:
            saveterm = showterm
            showterm = showterm + lasterm
            lasterm = saveterm
        else:
            showterm = 1
    print(showterm,end='')
    print(' -> ',end='' if c != q else 'END')
print("\n")
