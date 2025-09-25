#include <stdio.h>
int main()
{
    int numero1, numero2;
    printf("Qual o valor do primeiro numero?");
    scanf("%d", &numero1);
    printf("Qual o valor do segundo numero?");
    scanf("%d", &numero2);
    if (numero1%numero2==0)
    {
        printf("%d e multiplo de %d",numero1,numero2);
    }
    else if (numero2%numero1==0)
    {
        printf("%d e multiplo de %d", numero2,numero1);
    }
    else
    {
        printf("Os numeros nao sao multiplos entre si");
    }
return 0;
}
