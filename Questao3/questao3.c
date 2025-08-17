#include <stdio.h>
#define PI 3.14159

int main() {
    float raio;
    float area;
    float perimetro;

printf("Digite o valor do raio do circulo: ");
    scanf("%f", &raio);

area = PI * raio * raio;


perimetro = 2 * PI * raio;

printf("Raio informado: %.2f\n", raio);
printf("Area calculada: %.2f\n", area);
printf("Perimetro calculado: %.2f\n", perimetro);

    return 0;
}