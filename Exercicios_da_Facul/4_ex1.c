/* Faça um algoritmo que leia o nome e idade de uma pessoa. Verifique se a pessoa
 * é maior de idade. Considere que maior de idade tenha 21 anos.
 */

 #include <stdio.h>
 #include <windows.h>

 int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade > 20) {
        printf("\nVocê é MAIOR de idade.\n\n");
    } else {
        printf("\nVocê é MENOR de idade.\n\n");
        }

    

    return 0;
 }