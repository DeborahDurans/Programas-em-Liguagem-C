#include <stdio.h>
#include <string.h>
int main()
{
    double distancia, a, b, c;
    printf("Qual foi a distancia do primeiro dardo?"\n);
    scanf("%lf", &a);
    printf("Qual foi a distancia do segundo dardo?"\n);
    scanf("%lf", &b);
    printf("Qual foi a distancia do terceiro dardo?"\n);
    scanf("%lf", &c);
    if(a>b &&a>c)
    {
        printf("Entao o primeiro foi o dardo que alcancou a maior distancia"\n);
    }
    else if (b>c)
    {
        printf("Entao o segundo foi o dardo que alcancou a maior distancia"\n);
    }
    else
    {
        printf("Entao o terceiro foi o dardo que alcancou maior distancia"\n);
    }
return 0;
}
