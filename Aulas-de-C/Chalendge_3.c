// Desafio 3\24. Crie um código que receba o nome da cidade onde você nasceu e verifique se o nome da cidade começa com a palavra "Santo". O programa deve imprimir "True" se começar com "Santo" e "False" caso contrário.
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <ctype.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char nome[100];
    printf("Em que cidade você nasceu? ");
    scanf("%s", nome);

    // Tira os espaços e coloca em minúsculo
    for (int i = 0; nome[i]; i++) {
        if (isalpha(nome[i])) {
            nome[i] = tolower(nome[i]);
        }
    }

    // Pega o primeiro nome
    for (int i = 0; nome[i]; i++) {
        if (!isalpha(nome[i])) {
            nome[i] = '\0';
            break;
        }
    }

    if (strcmp(nome, "santo") == 0) {
        printf("True\n\n");
    } else {
        printf("False\n\n");
    }

    return 0;
}