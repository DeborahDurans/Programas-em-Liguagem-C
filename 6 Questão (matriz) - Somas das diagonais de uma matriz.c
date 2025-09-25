#include <stdio.h>
int main()
{
    int i, j, soma, matriz[3][3];
    soma = 0;
    for(i = 0; i < 3; i++)
    {
    for(j = 0; j < 3; j++)
    {
        printf("Quais os elementos das matrizes: \n");
        scanf("%d\n", &matriz);
    }}
    for(i = 0; i < 3; i++)
    {
        soma + = matriz[i][i];
    }
    printf("A soma da diagonal da matriz e: %d \n", soma);
return 0;
}