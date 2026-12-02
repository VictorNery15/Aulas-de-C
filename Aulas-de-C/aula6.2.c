// Strings aula6.2(1 e 2)
#include <stdio.h>

/*
int main(){
    // String com scanf
    char p[10] = "";

    printf("\nDigite uma palavra (scanf normal): ");
    scanf("%s", p); // Não define o tamanho da String e não atribui espaços, pode dar bugs e problemas
    fflush(stdin);

    printf("\nA palavra e: %s\n\n", p);


    printf("Digite uma palavra (scanf ++): ");
    scanf("%9[^\n]s", p); 
    // Define o tamanho max e aceita espaços, mas e preciso deixa um espaço livre para definir o final. Não é tão recomendado
    fflush(stdin);

    printf("\nA palavra e: %s\n\n", p);

    return 0;
}*/

///*
int main(){
    // String com o gets(); , puts(); e fgets();
    char p[10] = "";
    
    printf("Digite algo (leitura com o gets): ");
    gets(p); // Ler com os espaços mais não define limite à String
    fflush(stdin);

    puts("Resultado: ");
    puts(p);
    puts("");

    printf("Digite algo (leitura com o fgets): ");
    fgets(p, 10, stdin); 
    //Ler espaço Define limite e não precisar deixa o espaço para definir o final. Mais recomendado
    fflush(stdin);

    puts("Resultado: ");
    puts(p);
    puts("");

    return 0;
}//*/

