// String aula6.2(3.1 , 3.2 , 3.3 , 3.4)
#include <stdio.h>
#include <string.h> // Nesseraio para realizar todos os proximos comandos relacionado a strings
#include <windows.h>

# define N 50

/*
int main(){
    // Atribuição de Strings com o strcpy();
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char origem[N] = "Olá, mundo";
    char destino[N];

    printf("Antes do strcpy:\n");
    puts(origem);
    puts(destino);
    
    strcpy(destino , origem); // A string da variavel de origem recebe a da variavel de destino
    
    printf("Depois do strcpy:\n");
    puts(origem);
    puts(destino);

    return 0;
}*/

/*
int main(){
    // Soma de Strings com strcat();
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char s1[N] = {"Lógica de"};
    char s2[N] = {" Programação!"};

    printf("\nAntes do strcat: \n");
    printf("str1: %s\n", s1);
    printf("str2: %s\n", s2);

    strcat(s1,s2); // Soma a String da variavel de s2 na variavel de s1
    
    printf("\nDepois do strcat:\n");
    puts(s1);

    return 0;
} */

/*
int main(){
    // Conta quantos caracteris há na Stringo com o strlen();
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char s[N];
    int i;

    printf("\nDigite um nome: ");
    gets(s);
    i = strlen(s); // i recebe o total de caracteres em s por meio do strlen();
    printf("Tamanho do nome: %d\n\n", i);

    printf("Impressão de posição a posição:\n");
    for(i=0;i<strlen(s);i++){
        printf("%c", s[i]);
    }

    return 0;
}*/


int main(){
    // Compara duas Strings com o strcmp();
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char hardText[N] = {"/exit"}; 
    char senha_usr[N];
    int ok;

    printf("\nDigite um texto: ");
    gets(senha_usr);

    ok = strcmp(hardText , senha_usr); 
    // o strcmp compara se a primeira string e igual a segunda, se for, a varivel int ok recebe 0, se nao, recebe -1 

    if (ok == 0){
        printf("Textos iguais.\n\n");
    }else{
        printf("Textos diferentes.\n\n");
    }

    return 0;
}
