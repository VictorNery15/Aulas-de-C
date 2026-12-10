// Desafio 6\27. Crie um programa que leia o nome completo de uma pessoa e mostre o primeiro e o último nome separadamente.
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
    char primeiro_nome[100];
    char ultimo_nomet[100];
    char ultimo_nome[100];

    puts("Digite seu nome completo: ");
    fgets(nome, sizeof(nome), stdin);

    
    
    for (int i = 0; nome[i]; i++) {
        if (j > 0) {
            nome[j++] = nome[i];
        } else if (isalpha(nome[i])) {
            nome[j++] = nome[i];
        }
    }
    
    
    for (int i = strlen(nome) - 1; i >= 0; i--) {
        if (isalpha(nome[i])) {
            break;
        }
        nome[i] = '\0';
    }
    
    
    
    for (int i = 0; nome[i]; i++) {
        if (nome[i] == ' ') {
            break;
        }
        primeiro_nome[i] = nome[i];
        primeiro_nome[i + 1] = '\0';
    }

    //*
    j = 0;
    for (int i = strlen(nome) - 1; i >= 0; i--) {
        if (nome[i] == ' ') {
            break;
        }
        ultimo_nomet[j++] = nome[i];
    }
    ultimo_nomet[j] = '\0';
    j = 0;
    
    for (int i = strlen(ultimo_nomet) - 1; i >= 0;) {
        ultimo_nome[j++] = ultimo_nomet[i];
        i--;
    }
    ultimo_nome[j] = '\0';


    
    printf("\nNome: %s\n", nome);
    printf("\nPrimeiro nome: %s\n", primeiro_nome);
    printf("Último nome: %s\n", ultimo_nome);
    

    return 0;
}