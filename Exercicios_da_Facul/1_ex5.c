//Faça um algoritmo que leia a descrição do produto, quantidade em estoque e valor unitário do produto. Informe o valor total em produtos existente no estoque.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int quantidade;
    float valor, valor_t;

    printf("LEITOR DE DESCRIÇÃO DE PRODUTOS!!\n\n");
    printf("Digite a quantidade em estoque: ");
    scanf("%d", &quantidade);

    printf("Digite o valor da unidade: R$");
    scanf("%f", &valor);

    valor_t = valor * quantidade;

    printf("\nInformações fornecidas:\nEstoque: %d\nUni. Valor: R$%.2f\n\nValor total do estoque: R$%.2f\n\n", quantidade, valor, valor_t);

    return 0;
}