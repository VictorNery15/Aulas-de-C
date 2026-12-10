// Desafio 8\29. Escreva um programa que leia a velocidade de um o carro. Se ele ultrapassar 80 Km/h, mostre uma mesagem que ele foi multado. A multa vai custar R$7.00 para cada Km/h ultrapassados.
#include <stdio.h>
#include <windows.h>

int main(void) {

    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    
    float velocidade_do_carro, multa = 7;

    printf("Qual velocidade do carro? Km/h: ");
    scanf("%f", &velocidade_do_carro);

    if (velocidade_do_carro > 80) {
        multa = multa * (velocidade_do_carro - 80);
        printf("\nVOCÊ FOI MULTADO POR EXCEDE O LIMITE DE 80 KM/H!!!\n");
        printf("Valor da multa: R$%.2f\n\n", multa);
    }else {
        printf("\nTenha um bom dia! Dirija com segurança.\n\n");
    }

    return 0;
}