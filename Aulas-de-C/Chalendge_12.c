//Desafio 12\33. Crie um programa que leia 3 numeros e mostre qual é o maior e o menor.
#include <stdio.h>
#include <windows.h>

int main(void) {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int n1,n2,n3, maior, menor;

    printf("Digite um numero: ");
    scanf("%d", &n1);

    printf("Digite outro numero: ");
    scanf("%d", &n2);

    printf("Digite mais um numero: ");
    scanf("%d", &n3);

    if (n1 > n2 && n1 > n3) {
        maior = n1;
    } else if (n1<n2 && n1<n3) {
        menor = n1;
    }

    if (n2>n1 && n2>n3) {
        maior = n2;
    } else if (n2<n1 && n2<n3) {
        menor = n2;
    }
    
    if (n3>n1 && n3>n2) {maior = n3;} else if (n3<n1 && n3<n2) {menor = n3;}
    
    printf("\nO maior numero é %d\n", maior);
    printf("O menor numero é %d\n\n", menor);

    return 0;
}