print("Creater of arithmetic progression\n")
i = int(input("Enter the Intial Term: "))
d = int(input("Enter the Common Diference: "))
print()
ch = 10
c = 0
t = 10

while ch != 0:
    while c != ch:
        c += 1
        print(i,end='')
        print(" -> ",end='' if c != ch else "TIME")
        i += d
    ch = 1
    if ch == 1:
        ch = int(input("\n\nIf you want to see more terms, type how many, if not type 0.\nENTER HERE -->: "))
        print()
        c = 0
        if ch > 0:
            t += ch

    if ch <= -1 :
        print('-=-'*25)
        print("\033[1;31m!!!!Err!!!!\033[m\n")
        while not ch > -1:
            ch = int(input("Please type 0 or positive number: "))
            print()
            if ch > 0:
                t += ch
        print('-=-'*25)
print(f"Finish the progression with {t} terms.\n")
