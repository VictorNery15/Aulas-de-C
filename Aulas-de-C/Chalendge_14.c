//Desafio 14\35. Crie um programa que leia 3 segmentos é retorne para usuario se é possivel fazer um triangulo ou não.
#include <stdio.h>
#include <windows.h>

int main (void) {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float s1,s2,s3, res = 0;

    printf("=-=-=-=-=-=-=-=-=-=-=--=-=\n");
    printf("Analisador de Triangulos.\n");
    printf("=-=-=-=-=-=-=-=-=-=-=--=-=\n");

    printf("\nSegmento 1: ");
    scanf("%f", &s1);
    printf("Segmento 2: ");
    scanf("%f", &s2);
    printf("Segmento 3: ");
    scanf("%f", &s3);

    if (s1 < s2 + s3 && s2 < s1 + s3 && s3 < s1 + s2) {
        res = 1;
    }

    
    if (res == 0) {
        printf("Os segmentos acima NÃO PODEM FORMAR UM TRIANGULO.\n\n");
    }
    
    if (res == 1) {
        printf("Os segmentos acima PODEM FORMAR UM TRIANGULO.\n\n");
    }

    
    /*
    if (s1 >= s2 && s1 >= s3) {
        if ((s2 + s3) > s1) {
            res = 1;
            
        }
    }
    
    if (s2 >= s1 && s2 >= s3) {
        if ((s1 + s3) > s2) {
            res = 1;
            
        }
    }
    
    if (s3 >= s2 && s3 >= s1) {
        if ((s2 + s1) > s3) {
            res = 1;
            
        }
    }
    */
    
    return 0;
}