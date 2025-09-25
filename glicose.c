#include <stdio.h>
#include <string.h>
int main()
{
    double glicose;
    printf("Quanto esta a glicose?");
    scanf("%lf", &glicose);
    if (glicose <= 100)
    {
        printf("A glicose esta normal");
    }
    else if (glicose <= 140)
    {
        printf("A glicose esta elevada");
    }
    else
    {
        printf("Voce esta diabetico");
    }
return 0;
}
