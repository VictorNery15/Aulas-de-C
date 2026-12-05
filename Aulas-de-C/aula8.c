// Struct
#include <stdio.h>
#include <string.h>
#include <windows.h>

#define tam 50
#define Tam 3

// O Struct vai criar um novo tipo para ser atribuido as variaveis. Podendo ter mais de um tipo primitivo no mesmo.
struct pessoa
{
    int idade;
    float peso;
    char nome[tam];
};

// O typdef vai simplicar a atribuição á variavel:
// sem typdef: struct pessoa per = {0, 0.0, "teste"};
// com typdef: pessoa per = {0, 0.0, "teste"};

typedef struct pessoa pessoa;

/*
int main(){
    // Testando o Struct
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    pessoa per = {0, 0.0, "Teste"};

    // Iniciando a variavel

    printf("Inicio:\n\n");
    printf("per.idade: %d\n", per.idade);
    printf("per.peso: %.2f\n", per.peso);
    printf("per.nome: %s\n", per.nome);
    
    // Atribuindo a variavel pelo codigo
    
    per.idade = 99;
    per.peso = 85.98;
    strcpy (per.nome, "Texto");
    
    printf("\nAtribução pelo codigo:\n\n");
    printf("per.idade: %d\n", per.idade);
    printf("per.peso: %.2f\n", per.peso);
    printf("per.nome: %s\n", per.nome);

    // Atribuindo a variavel pelo usuario
    
    printf("\nAtribuição pelo usuario:\n\n");

    printf("Digite sua idade: ");
    scanf("%d", &per.idade);
    fflush(stdin);

    printf("Digite seu peso: ");
    scanf("%f", &per.peso);
    fflush(stdin);

    printf("DIgite seu nome: ");
    scanf("%49[^\n]s", per.nome);
    fflush(stdin);
    
    printf("\nper.idade: %d\n", per.idade);
    printf("per.peso: %.2f\n", per.peso);
    printf("per.nome: %s\n\n", per.nome);

    return 0;
}
*/

//*
int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    pessoa plista[Tam]; // Array de tamanho 3 {0,1,3}. Qual cada uma das posições vai receber o tipo pessoa com a idade, peso e nome
    int i;
    
    printf("\nAtribuindo os dados:\n");

    for(i=0; i<3; i++){
        printf("\nDados da %dª pessoa:\n", i+1);
        printf("Nome: ");
        scanf("%49[^\n]s", plista[i].nome);
        fflush(stdin);

        printf("Idade: ");
        scanf("%d", &plista[i].idade);
        fflush(stdin);

        printf("Peso: ");
        scanf("%f", &plista[i].peso);
        fflush(stdin);
    }

    system("cls"); // limpa o terminal

    printf("\nMostrando os dados:\n");

    for(i=0; i<Tam; i++){
        printf("\nDados da pessoa %dª:", i+1);
        printf("\nNome: %s", plista[i].nome);
        printf("\nIdade: %d", plista[i].idade);
        printf("\nPeso: %.2f\n", plista[i].peso);
    }

    return 0;
}
//*/