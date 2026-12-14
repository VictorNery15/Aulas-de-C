//Faça um algoritmo para calcular e imprimir o salário bruto a ser recebido por um funcionário em um mês. Você deverá utilizar os seguintes dados: número de horas que o funcionário trabalhou no mês, valor recebido por hora de trabalho, o valor da contribuição ao INSS, número de dependentes (filhos menores de 14 anos para adicionar o salário família) e o valor do salário família por no de dependentes.
#include <stdio.h>
#include <windows.h>

int main() {
    system("cls");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float salario_bruto, valor_horas, INSS_con, salario_por_dep;
    int horas, dependentes;

    printf("CALCULADORAS DE SALÁRIOS 2000!!\n");

    printf("\nDigite o valor recebido por hora de trabalho: R$");
    scanf("%f", &valor_horas);

    printf("Digite as horas de trabalho mensal do funcionário: ");
    scanf("%d", &horas);

    printf("Digite o numero de dependentes do funcionário: ");
    scanf("%d", &dependentes);

    printf("Digite o valor acrecentado ao salário por dependente: R$");
    scanf("%f", &salario_por_dep);

    printf("Digite o valor da contribuição do INSS: R$");
    scanf("%f", &INSS_con);

    salario_bruto = valor_horas * horas + salario_por_dep * dependentes - INSS_con;

    printf("\nValor do salario: R$%.2f\n\n", salario_bruto);

    return 0;
}