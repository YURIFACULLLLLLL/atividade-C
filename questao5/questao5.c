#include <stdio.h>

int main()
{
    int maquinas_iniciais = 8;
    int pecas_iniciais = 120;
    int horas = 5;
    int maquinas_novas = 10;
    
    printf("Em uma fábrica, 8 máquinas produzem 120 peças em 5 horas. Se todas as máquinas trabalharem na mesma velocidade,\nquantas peças serão produzidas por 10 máquinas no mesmo período?\n");
    
    float prod_por_maquina =pecas_iniciais / maquinas_iniciais;
    float pecas_finais = prod_por_maquina * maquinas_novas;
    
    printf("\nQuantidade de peças produzidas por 10 maquinas em 5 horas: %f", pecas_finais);
    
    return 0;
}