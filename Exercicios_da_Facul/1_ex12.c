//Escreva um algoritmo que leia um número com 3 dígitos e imprima ele invertido. Ex: 489 -> 984.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int numero, un1, un2, un3, i_numero;

    printf("Digite um numero de 3 dígitos: ");
    scanf("%d", &numero);

    un1 = numero % 10;
    un2 = numero / 10 % 10;
    un3 = numero / 100 % 10;

    i_numero = un1*100 + un2*10 + un3;

    printf("O numero invertido é %d.\n\n", i_numero);

    return 0;
}