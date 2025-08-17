#include <stdio.h>

int main() {
    float preco_produto;
    float percentual_desconto;
    float valor_desconto;
    float preco_final;


printf("Digite o preco original do produto: ");
    scanf("%f", &preco_produto);

printf("Digite o percentual de desconto: ");
    scanf("%f", &percentual_desconto);
valor_desconto = preco_produto * (percentual_desconto / 100);

preco_final = preco_produto - valor_desconto;

printf("Preco Original: R$ %.2f\n", preco_produto);
printf("Desconto de %.1f%%: R$ %.2f\n", percentual_desconto, valor_desconto);
printf("Preco Final com Desconto: R$ %.2f\n", preco_final);

    return 0;
}