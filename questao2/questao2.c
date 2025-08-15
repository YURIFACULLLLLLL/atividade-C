#include <stdio.h>

int main()
{
   float salario, valor_da_hora_extra, horas_feitas, valor_total;
   printf("Insira o valor do seu salário: ");
   scanf("%f", &salario);
   
   printf("Insira o valor ganho na hora extra: ");
   scanf("%f", &valor_da_hora_extra);
   
   printf("Insira as horas feitas: ");
   scanf("%f", &horas_feitas);
   
    valor_total = salario + horas_feitas * valor_da_hora_extra;
   
   printf("O valor total ganho é de: %f", valor_total);

    return 0;
}