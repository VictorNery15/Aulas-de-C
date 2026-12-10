import os
os.system('cls')

nome = quest = bnome =''
preco = soma = m1000 = barato = primeiro = 0

print('--'*15)
print(f'{'LOJA 22000 BOA!':^30}')

while True:
    print('--'*15)
    nome = input("Nome do produto: ").strip().capitalize()
    preco = float(input("Preço: R$"))
    print('--'*15)

    soma += preco

    if preco > 1000:
        m1000 += 1

    if primeiro == 0:
        barato = preco
        primeiro += 1
    if barato > preco:
        barato = preco
        bnome = nome

    quest = input('Voçê quer continuar (S/N): ').strip().lower()
    if not quest in 'sn':
        while True:
            quest = input('Voçê quer continuar (S/N): ').strip().lower()
            if quest in 'sn':
                break
    if quest == 'n':
        print('--'*15)
        print('\n')
        break

print(f'{'FIM DO PROGRAMA':-^30}')
print(f"O Total da compra foi {soma:.2f}")
print(f"Tem {m1000} produtos que custa mais de R$1000.00")
print(f"O produto mais barato foi o {bnome} que custou {barato:.2f}\n")