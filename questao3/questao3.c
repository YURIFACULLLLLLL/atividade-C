#include <stdio.h>

int main()
{
   float raio, area, perimetro;
   printf("Insira o raio: ");
   scanf("%f", &raio);
   
   area = 3.14 * raio * raio;
   
   printf("A área é de : %f", area);
   
   perimetro = 2 * 3.14 * raio;
   
   printf("O perímetro é de: %f", perimetro);

    return 0;
}