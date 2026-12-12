// Faça um algoritmo que solicite a idade e o nome de quatro pessoas. Calcule e imprima a média aritmética das idades.
#include <stdio.h>
#include <windows.h>

#define tam 50

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int idade, soma = 0, media;
    char pessoa[tam];


    for (int i = 1; i < 5; i++) {
        printf("\nDigite o nome de uma pessoa: ");
        scanf("%s", pessoa);
        fflush(stdin);
        printf("Sua idade: ");
        scanf("%d", &idade);
        fflush(stdin);
        soma += idade;
    }

    media = soma / 4;

    printf("\nA média aritimética da idade das pessoas informadas é de %d anos.\n\n", media);

    return 0;
}