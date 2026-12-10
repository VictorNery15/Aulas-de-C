// Desafio 1\22. Cria uma codigo que receba um nome e imprima ele na tela em maiusculo e minusculo a quantidade de letras do nome e o primeiro nome e quantidade de letras do primeiro nome.
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

int main(void) {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    system("cls");

    char nome[100];
    int j = 0;
    printf("Digite seu nome completo: ");
    fgets(nome, sizeof(nome), stdin);

    // Remove o caractere de nova linha, se presente
    nome[strcspn(nome, "\n")] = 0;

    // Tira os espaços em branco no início e no fim
    for (int i = 0; nome[i]; i++) {
        if (j > 0) {
            nome[j++] = nome[i];
        }else if (isalpha(nome[i])) {
            nome[j++] = nome[i];
        }
    }
    for (int i = strlen(nome) - 1; i >= 0; i--) {
        if (isalpha(nome[i])) {
            break;
        }
        nome[i] = '\0';
    }

    // Imprime o nome em maiúsculas
    printf("\nNome em maiúsculas: ");
    for (int i = 0; nome[i]; i++) {
        putchar(toupper(nome[i]));
    }
    printf("\n");

    // Imprime o nome em minúsculas
    printf("Nome em minúsculas: ");
    for (int i = 0; nome[i]; i++) {
        putchar(tolower(nome[i]));
    }
    printf("\n");

    // Conta a quantidade de letras do nome
    int quantidade_letras = 0;
    for (int i = 0; nome[i]; i++) {
        if (isalpha(nome[i])) {
            quantidade_letras++;
        }
    }
    printf("Quantidade de letras no nome: %d\n", quantidade_letras);

    // Encontra o primeiro nome e sua quantidade de letras
    char primeiro_nome[100];
    sscanf(nome, "%s", primeiro_nome);
    int quantidade_primeiro_nome = strlen(primeiro_nome);
    printf("Primeiro nome: %s\n", primeiro_nome);
    printf("Quantidade de letras no primeiro nome: %d\n\n", quantidade_primeiro_nome);

    return 0;
}