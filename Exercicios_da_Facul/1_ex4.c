//Faça um algoritmo solicite um número e imprime a tabuada de multiplicação do referido número.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int numero,mul;

    printf("Digite o numero da tabuada: ");
    scanf("%d", &numero);
    
    printf("\n=-=-=-=-=-=-=-=-=\n");
    for (int i = 1; i < 11; i++) {
        mul = numero * i;
        if (i != 10) {
            printf("%d x 0%d = %d\n",numero, i, mul);
        }else {
            printf("%d x %d = %d\n",numero, i, mul);
        }
    }
    printf("=-=-=-=-=-=-=-=-=");
    
    return 0;
}