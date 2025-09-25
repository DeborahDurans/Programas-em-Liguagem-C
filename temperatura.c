#include <stdio.h>
int main()
{
    double C, F;
    printf("Qual a temperatura em Fahrenheit?");
    scanf("%lf", &F);
    C = 5 * (F - 32)/9;
    printf("Logo, a temperatura em graus Celcius e: %lf",C);
return 0;
}