//Desafio 11\32. crie um programa que analise um ano é mostre na tela se é um ano bissexto. E caso o usuario digite 0 ele analise o ano atual.
#include <stdio.h>
#include <windows.h>
#include <time.h>

int main(void) {

    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    time_t agora = time(NULL);

    int ano;
    int ano_atual = localtime(&agora)->tm_year + 1900;

    
    printf("Que ano você quer analisar? Coloque 0 para analisar o ano atual: ");
    scanf("%d", &ano);

    if (ano == 0){
        ano = ano_atual;
    }

    if (ano % 4 == 0 && ano % 100 != 0 || ano % 400 == 0){
        printf("O ano %d É BISSEXTO.\n\n", ano);
    } else {
        printf("O ano %d NÃO É BISSEXTO.\n\n", ano);
    }

    return 0;
}
