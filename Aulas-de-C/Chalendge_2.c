// Desafio 2\23. Separando os dígitos de um número inteiro em unidade, dezena, centena e milhar.
#include <stdio.h>
#include <windows.h>

int main(){
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int v,un,de,ce,mi, c = 0;

    printf("");
    while (c == 0){
        printf("Digite um numero de 1 a 9999: ");
        scanf("%d", &v);
        if (v < 1 || v > 9999){
            printf("\nValor inválido. Digite um número entre 1 e 9999.\n\n");
        } else {
            c = 1;
        }
    }

    un = v / 1 % 10;
    de = v / 10 % 10;
    ce = v / 100 % 10;
    mi = v / 1000 % 10;

    printf("\nUnidade: %d\n", un);
    printf("Dezena: %d\n", de);
    printf("Centena: %d\n", ce);
    printf("Milhar: %d\n\n", mi);

    return 0;
}