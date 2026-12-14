//O custo ao consumidor, de um carro novo, é a soma do custo de fábrica com a percentagem do distribuidor e dos impostos (aplicados ao custo de fábrica). Supondo que a percentagem do distribuidor seja de 28% e os impostos de 45%, escreva um algoritmo para calcular e escrever o custo ao consumidor.
#include<stdio.h>
#include<windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float custo_fa, preco_com_dis, preco_total;

    printf("Digite o custo de fabricação do carro: ");
    scanf("%f", &custo_fa);

    preco_com_dis = custo_fa + (custo_fa * 0.28);
    preco_total = preco_com_dis + (preco_com_dis * 0.45);

    printf("O preço do carro para o consumidor é de R$%.2f.\n\n", preco_total);

    return 0;
}