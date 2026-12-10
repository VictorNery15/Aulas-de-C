//Desafio 9\30. Crie um programa que leia um numero inteiro e mostre se ele e par ou impar na tela
#include <stdio.h>
#include <windows.h>

int main(void) {

    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int numero,verificacao;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    verificacao = numero % 2;

    if (verificacao == 0) {
        printf("O numero %d é PAR\n\n", numero);
    } else {
        printf("O numero %d é IMPAR\n\n", numero);
    }

    return 0;
}