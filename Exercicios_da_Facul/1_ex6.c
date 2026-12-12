//Construa um algoritmo para calcular as raízes de uma equação do 2o grau, sendo que os valores A, B e C são fornecidos pelo usuário. Obs.: x = (– b +– (b2 – 4ac)1/2) / 2a
#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a, b, c, res_p, res_n;

    printf("CALCULADORA DE RAIZ DO 2º GRAU!!\n\n");
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    
    printf("Digite o valor de B: ");
    scanf("%d", &b);

    printf("Digite o valor de C: ");
    scanf("%d", &c);

    res_p = ((b*-1) + sqrt(b*b - 4*a*c)) / (2*a);
    res_n = ((b*-1) - sqrt(b*b - 4*a*c)) / (2*a);

    printf("\nResposta com '+' é: %.d", res_p);
    printf("\nResposta com '-' é: %.d\n\n", res_n);

    return 0;
}