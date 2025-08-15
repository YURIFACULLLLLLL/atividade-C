#include <stdio.h>

int main()
{
    float graus_F, graus_C;
    printf(" Conversor de Fahrenheit ");
    printf("Coloque a temperatura em Celsius: ");
    scanf("%f", &graus_C);
    
    graus_F = graus_C * 1.8 + 32;
    
    printf("A temperatura em Fahrenheit é de: %f ", graus_F);
    
    

    return 0;
}