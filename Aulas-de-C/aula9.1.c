// Função
#include<stdio.h>
#include<windows.h>


// Mostra para o programa que a função menor() existe, mesmo que ela esteja escrita depois do main().
float menor(float num1, float num2);

int main(void){
    system("cls");

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float x,y,me;

    printf("Insira um valor: ");
    scanf("%f", &x);
    
    printf("Insira outro valor: ");
    scanf("%f", &y);

    me = menor(x,y);
    
    printf("\nMenor: %.2f\n", me);

    return 0;
}


// Função que retorna o menor valor entre dois números
float menor(float num1, float num2){
    if (num1 < num2)
        return num1;
    else
        return num2;
}

//Função que retorna o maior valor entre dois números
float maior(float num1, float num2){
    if (num1 > num2)
        return num1;
    else
        return num2;
}


// Função que imprime um vetor de tamanho n
void imprime1(int m0[], int n){
    int i;
    for(i = 0; i < n; i++){
        printf("%d ", m0[i]);
    }
}

void imprime2(int m1[5]){
    int i;
    for(i = 0; i < 5; i++){
        printf("%d ", m1[i]);
    }
}
void imprime3(int *m2, int n){
    int i;
    for(i = 0; i < n; i++){
        printf("%d ", m2[i]);
    }
    
}

// Função que imprime uma matriz de tamanho n x 4
void imprime_matriz(int m3[][4], int n){
    int i, j;
    for(i=0; i<n; i++){
        for(j=0; j<4; j++){
            printf("%d ", m3[i][j]);
        }
        printf("\n");
    }
}



/*
// Analisando a função maior
int main(void){
    system("cls");

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float x,y,m;

    printf("Insira um valor: ");
    scanf("%f", &x);
    
    printf("Insira outro valor: ");
    scanf("%f", &y);

    m = maior(x,y);
    
    printf("\nMaior: %.2f\n", m);

    return 0;
}*/


/*
// Analisando a função imprime vetores
int main(void){
    system("cls");

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int matriz[5] = {1,2,3,4,5};

    printf("Primeiro imprime: ");
    imprime1(matriz, 5);
    
    printf("\nSegundo imprime: ");
    imprime2(matriz);
    
    printf("\nTerciro imprime: ");
    imprime3(matriz, 5);

    return 0;
    }*/



// Analisando a função imprime matriz
/*
int main(void){
    system("cls");

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int matriz[3][4] = {{1,2,3,4}
                  ,{50,60,70,80}
                  ,{91,101,111,121}};

    printf("Imprimindo a matriz:\n");
    imprime_matriz(matriz, 3);

    return 0;
}*/
