// Desafio 7\28. Crie um programa que escolha um numero aleatorio entre 0 a 5 e pergunte o palpite do usuario e se forem iguais retorne uma messagem mostrantado que ele ganhou se nao uma que ele perdeu e qual foi o numero sortiado.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>


int main(void) {

    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);


    int numero_do_jogador;
    
    printf("Vamos Jogar um Jogo!!\n\nVou pensa em um numero de 0 a 5......... Pronto!\nTente adivinhar: ");

    //Inicializa a semente uma única vez no programa
    srand((unsigned int)time(NULL));

    //Numero de 0 a 5
    int sorteio = rand() % 6;

    scanf("%d", &numero_do_jogador);

    if (numero_do_jogador != sorteio) {
        printf("\nPEMMMM!!! Você Errou!! o numero era %d\nTente novamente...\n\n", sorteio);
    }else {
        printf("\nPARABÉNS!!! Você Acertou!!\n\n");
    }

    return 0;
}