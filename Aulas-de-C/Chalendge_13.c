//Desafio 13\34. Escreva um programa que pergunte um salario e calcule o aumento 15% para salarios inferiores a R$1250.00 e 10% para superiores.
#include <stdio.h>
#include <windows.h>

int main(void) {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float salario, salario_m;

    printf("Valor do salario: R$");
    scanf("%f", &salario);

    salario_m = salario + (salario * 0.15);

    if (salario > 1250) {
        salario_m = salario + (salario * 0.10);
    }

    printf("Valor antigo: R$%.2f\nValor novo: R$%.2f", salario, salario_m);

    return 0;
}