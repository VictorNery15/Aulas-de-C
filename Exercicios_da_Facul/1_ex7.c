//Faça um algoritmo para transformar o valor correspondente a um intervalo temporal, expresso em segundos, no valor correspondentes em horas, minutos e segundos. Exemplo: 3661 segundos é transformado em 1 hr 1 min e 1 seg.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int in_te, horas = 0, minutos = 0, segundos = 0;

    printf("Digite o intervalo temporal em segundos: ");
    scanf("%d", &in_te);

    if (in_te >= 3600) {horas = in_te / 3600;}

    if (in_te >= 60) {minutos = (in_te % 3600) / 60;}

    segundos = in_te % 3600 % 60;

    printf("\n%d segundos equivalem a : %d hr %d min e %d seg.\n\n", in_te, horas, minutos, segundos);

    return 0;
}