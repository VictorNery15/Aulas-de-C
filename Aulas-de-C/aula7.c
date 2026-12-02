// Matrizes e Arrays
#include <stdio.h>

/*
int main(){
    // Mostrando uma matriz de forma mais clara
    int mat[3][3]; // Tamanho da Matriz
    
    mat[0][0] = 1;
    mat[0][1] = 2;
    mat[0][2] = 3;
    
    mat[1][0] = 4;
    mat[1][1] = 5;
    mat[1][2] = 6;
    
    mat[2][0] = 7;
    mat[2][1] = 8;
    mat[2][2] = 9;
    // Atribuição das Matrizes uma a uma. Não muito pratico
    
    printf("Fazendo tabela da matriz:\n\n");
    printf("  0 1 2\n");
    printf("0|%d|%d|%d|\n", mat[0][0], mat[0][1], mat[0][2]);
    printf("1|%d|%d|%d|\n", mat[1][0], mat[1][1], mat[1][2]);
    printf("2|%d|%d|%d|\n", mat[2][0], mat[2][1], mat[2][2]);
    
    return 0;
}
*/


int main(){
    // Trabalhando com Matrizes de forma mais pratica.
    int matr[3][3] = {{1,2,3}
                     ,{4,5,6}
                     ,{7,8,9}}; 
    // Atribuindo de uma forma melhor.                     
    
    int i, j;

    printf("Criando a tabela da matriz2.0:\n");
    for(j=0; j<3; j++){
        for(i=0; i<3; i++){
            printf("|%d", matr[j][i]);
            if(i == 2){
                printf("|");
            }
        }
        printf("\n");
    }
    // Criando A tabela da matriz com loop e logica. Mais pratico

    return 0;
}
