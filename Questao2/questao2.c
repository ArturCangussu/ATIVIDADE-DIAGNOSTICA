#include <stdio.h>

int main() {
    float salario_base;
    float valor_hora_extra;
    float quantidade_horas;
    float salario_total;

    printf("Digite o valor do salario base: ");
    scanf("%f", &salario_base);

    printf("Digite o valor de uma hora extra: ");
    scanf("%f", &valor_hora_extra);

    printf("Digite a quantidade de horas extras trabalhadas: ");
    scanf("%f", &quantidade_horas);
salario_total = salario_base + (valor_hora_extra * quantidade_horas);

    printf("Salario Base: R$ %.2f\n", salario_base);
    printf("Valor Total das Horas Extras: R$ %.2f\n", valor_hora_extra * quantidade_horas);
    printf("Salario Total a Receber: R$ %.2f\n", salario_total);

    return 0;
}