#include <stdio.h>

int main()
{
    float valor_do_produto, percentual_de_desconto, valor_final;
    printf("Insira o valor do produto: ");
    scanf("%f", &valor_do_produto);
    
    printf("Insira o percentual de desconto :");
    scanf("%f", &percentual_de_desconto);
    
    valor_final =  valor_do_produto - percentual_de_desconto / 100 * valor_do_produto ;
    
    printf("O valor final é de :%f", valor_final);

    return 0;
}