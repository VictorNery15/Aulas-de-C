while True:
    print('==='*30)
    n = int(input("For which number would you like to see the multiplication table (Type a negative number to finish): "))
    print('==='*30)

    if n < 0:
        print('END OF THE PROGRAM......\n')
        break

    for c in range(1,11):
        m = n * c
        print(f'{n} x 0{c} = {m}' if c < 10 else f'{n} x {c} = {m}')