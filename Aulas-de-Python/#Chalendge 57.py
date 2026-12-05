s = input('Digite seu sexo (M/F): ').strip().upper()
while not s in 'MF':
        s = input('Error!! Escolha apenas entre as opções (M/F): ').strip().upper()
print(f"Sexo {s} resgitrado.")
