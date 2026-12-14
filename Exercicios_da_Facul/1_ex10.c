//Escrever um algoritmo que lê o nome de um vendedor, o seu salário fixo, o total de vendas por ele efetuadas e o percentual que ganha sobre o total de vendas. Calcular o salário total do vendedor. Mostrar o nome e o salário total.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char nome[50];
    float salario_fixo, ganho_por_venda, salario_t, vendas;

    printf("Digite o nome do vendedor: ");
    scanf("%s", nome);

    printf("Digite o salario fixo do funcionario: ");
    scanf("%f", &salario_fixo);

    printf("Digite o valor do total de vendas realizadas: ");
    scanf("%f", &vendas);

    printf("Digite o percentual de ganho sobre o total de vendas: ");
    scanf("%f", &ganho_por_venda);

    salario_t = salario_fixo + (vendas * (ganho_por_venda/100));


    printf("\nCom o salario de R$%.2f mas %.0f%% dos R$%.2f de vendas realizadas.\nO Salario todal e de R$%.2f.\n\n", salario_fixo, ganho_por_venda, vendas, salario_t);

    return 0;
}