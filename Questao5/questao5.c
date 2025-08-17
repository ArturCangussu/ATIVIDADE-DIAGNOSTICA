#include <stdio.h>

int main() {
    int maquinas_iniciais = 8;
    int pecas_iniciais = 120;
    int maquinas_finais = 10;
    float pecas_por_maquina;
    float pecas_finais;


pecas_por_maquina = (float)pecas_iniciais / maquinas_iniciais;
pecas_finais = pecas_por_maquina * maquinas_finais;

printf("Se %d máquinas produzem %d peças...\n", maquinas_iniciais, pecas_iniciais);
printf("Isso significa que cada maquina produz %.1f pecas no periodo.\n", pecas_por_maquina);
printf("Entao, %d maquinas produzirão:\n", maquinas_finais);
printf("%.0f peças.", pecas_finais);
    return 0;
}