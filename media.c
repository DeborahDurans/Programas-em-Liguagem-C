#include <stdio.h>
#include <string.h>
int main()
{
    double nota1, nota2, media;
    printf("Qual e a primeira nota do aluno?");
    scanf("%lf", &nota1);
    printf("Qual e a segunda nota do aluno?");
    scanf("%lf", &nota2);
    media = (nota1 + nota2)/2;
    if (media > 6.0)
    {
        printf("O aluno esta APROVADO com media %.1lf\n", media);
    }
    else
    {
        printf("O aluno esta REPROVADO com media %.1lf\n", media);
    }
return 0;
}