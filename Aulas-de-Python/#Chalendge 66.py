n = soma = 0

print('\n')
while True:
    n = int(input("Type a number (999 to stop): "))
    if n == 999:
        break
    soma += n

print(f"\nThe Plus of the numbers is {soma}\n")