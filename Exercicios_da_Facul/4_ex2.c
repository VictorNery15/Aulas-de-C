/*
 * Faça um algoritmo que informe nome, sexo e idade. Mostre a mensagem se o
 * homem é maior de idade ou se a mulher é maior de idade.
 */

#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <ctype.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    char nome[100];
    int idade;
    char sexo;

    printf("Digite seu nome : ");
    scanf("%s", nome);
    fflush(stdin);
    
    printf("Digite sua idade : ");
    scanf("%d", &idade);
    fflush(stdin);
    
    printf("Digite seu sexo (M\\F): ");
    scanf("%c", &sexo);
    fflush(stdin);

    sexo = tolower(sexo);
    
    if (sexo != 'm' && sexo != 'f') {
        printf("\nERRO!!\nDigite uma opção valida!!\n");
        while (sexo != 'm' && sexo != 'f') {
            fflush(stdin);
            printf("Tente novamente (M\\F): ");
            scanf("%c", &sexo);
            sexo = tolower(sexo);
        }
    }

    if (sexo == 'm') {
        if (idade > 17) {
            printf("\n%s é um HOMEM MAIOR de idade.\n\n", nome);
        } else {
            printf("\n%s é um HOMEM MENOR de idade.\n\n", nome);
        }
    } else {
        if (idade > 17) {
            printf("\n%s é uma MULHER MAIOR de idade.\n\n", nome);
        } else {
            printf("\n%s é uma MULHER MENOR de idade.\n\n", nome);
        }
    }
    
    return 0;
    //printf("teste");
}