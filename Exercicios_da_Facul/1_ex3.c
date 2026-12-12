//Faça um algoritmo que solicite um valor em metros e imprime o correspondente em decímetros, centímetros e milímetros.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float metros, decimetros, centimetros, milimetros;

    printf("Digite uma medida em metros: ");
    scanf("%f", &metros);
    fflush(stdin);

    decimetros = metros * 10;
    centimetros = metros * 100;
    milimetros = metros * 1000;

    printf("\nA medida de %.1fm corresponde a:\nDecímetros: %.1fdm\nCentímetros: %.1fcm\nMilímetros: %.1fmm\n\n", metros, decimetros, centimetros, milimetros);

    return 0;
}