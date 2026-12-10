#include <stdio.h>

int main() {
    system("cls");

    float cf, cc, cc_imposto;
    
    printf("Digite o custo de fabricacao: ");
    scanf("%f", &cf);
    cc =  cf + (cf *0.28);
    cc_imposto = cc_imposto + (cc_imposto*0.45);

    printf("%.2f", cc_imposto);

    return 0;
}