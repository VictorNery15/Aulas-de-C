// Faça um algoritmo que digite o nome e idade de duas pessoas. Encontre e imprima a diferenças de idades entre as pessoas. E a soma das idades das pessoas.
#include <stdio.h>
#include <windows.h>

#define tam 50

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int idade1, idade2, diferenca, soma;
    char pessoa1[tam];
    char pessoa2[tam];

    printf("Digite o nome de uma pessoa: ");
    gets(pessoa1);
    fflush(stdin);
    printf("Agora a idade: ");
    scanf("%d", &idade1);
    fflush(stdin);

    printf("\nDigite o nome de outra pessoa: ");
    gets(pessoa2);
    printf("Sua idade: ");
    scanf("%d", &idade2);
    fflush(stdin);

    diferenca = idade1 - idade2;
    if (diferenca < 0){diferenca = diferenca * -1;}

    soma = idade1 + idade2;

    printf("\n%s e %s tem a diferença de idade de %d anos.\nE a soma das suas idades é: %d", pessoa1, pessoa2, diferenca, soma);

    return 0;
}