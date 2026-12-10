// Desafio 4\25. Crie um código que receba o nome completo do usuário e verifique se o nome contém a palavra "Silva". O programa deve imprimir "True" se contiver "Silva" e "False" caso contrário.
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <ctype.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    
    char nome[100];
    printf("Digite seu nome completo: ");
    fgets(nome, sizeof(nome), stdin);

    int silva = 0;
    // Verifica se o nome contém "silva"
    if (strstr(nome, "silva")) {
        silva = 1;
    }

    printf("\nO nome contém Silva? ");

    if (silva) {
        printf("True\n\n");
    } else {
        printf("False\n\n");
    }
    return 0;
}