// Desafio 5\26. Crie um código que receba uma frase e verifique a quantidade de letras "A" na frase, a posição da primeira letra "A" e a posição da última letra "A". O programa deve imprimir essas informações na tela.
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <ctype.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char nome[100];
    int j = 0;
    int quantidade_letras_A = 0;
    int primeira_letra_A = 0;
    int ultima_letra_A = 0;

    printf("Digite uma frase: ");
    fgets(nome, sizeof(nome), stdin);

    for (int i = 0; nome[i]; i++) {
        if (j > 0) {
            nome[j++] = toupper(nome[i]);
        } else if (isalpha(nome[i])) {
            nome[j++] = toupper(nome[i]);
        }
    }
    for (int i = strlen(nome) - 1; i >= 0; i--) {
        if (isalpha(nome[i])) {
            break;
        }
        nome[i] = '\0';
    }


    for (int i = 0; nome[i]; i++) {
        if (nome[i] == 'A') {
            quantidade_letras_A++;
        }
    }

    for (int i = 0; nome[i]; i++) {
        if (nome[i] == 'A') {
            primeira_letra_A = i + 1;
            break;
        }
    }

    for (int i = strlen(nome) - 1; i >= 0; i--) {
        if (nome[i] == 'A') {
            ultima_letra_A = i + 1;
            break;
        }
    }

    printf("Primeira letra A: %d\n", primeira_letra_A);
    printf("Última letra A: %d\n", ultima_letra_A);
    printf("Quantidade de letras A: %d\n", quantidade_letras_A);
    return 0;
}