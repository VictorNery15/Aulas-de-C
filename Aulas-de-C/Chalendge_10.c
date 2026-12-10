//Desafio 10\31. Desenvolva um programa que pergunte a distancia de uma viagem em km. Calcule o preço da viagem cobrando 0.50 centavos para viagens de até 200 km, e 0.45 para acima dos 200 km.
#include <stdio.h>
#include <windows.h>

int main(void) {
    
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float distancia, valor;

    printf("Qual a distancia da viagem? Km: ");
    scanf("%f", &distancia);

    if (distancia > 200) {
        valor = distancia * 0.45;
    } else {
        valor = distancia * 0.5;
    }

    printf("Sua viagem de %.1fKm vai custa R$%.2f\n\n", distancia, valor);

    return 0;
}