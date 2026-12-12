//Escreva um algoritmo que lê uma sequência de 5 valores inteiros, escreve cada valor, troca o valor do 2o número com o 4o número e escreve a nova sequência de números.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int numeros[5];

    for (int i = 0 ;i < 5; i++) {
        printf("Digite um numero: ");
        scanf("%d", &numeros[i]);
    }


    printf("\nSequencia normal:\n");
    for (int i = 0 ;i < 5; i++) {
        printf("| %d |", numeros[i]);
    }
    
    

    printf("\n\nSequencia modificada:\n");
    for (int i = 0 ;i < 5; i++) {
        if (i == 1) {printf("| %d |", numeros[3]);} else
        if (i == 3) {printf("| %d |", numeros[1]);} else
        printf("| %d |", numeros[i]);
    }
    printf("\n\n");

    return 0;
}