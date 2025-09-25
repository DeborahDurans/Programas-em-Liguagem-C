#include <stdio.h>
int main()
{
    int i, j, matriz1[3][3], matriz2[3][3], matriz3[3][3];
    for(i = 0; i < 3; i++)
    {
    for(j = 0; j < 3; j++)
    {
        printf("Quais os elementos da primeira matriz: \n");
        scanf("%d \n", &matriz1[3][3]);
    }
    }
    for(i = 0; i < 3; i++)
    {
    for(j = 0; j < 3; j++)
    {
        printf("Quais os elementos da segunda matriz: \n");
        scanf("%d \n", &matriz2[3][3]);
    }
    }
    for(i = 0; i < 3; i++)
    {
    for(j = 0; j < 3; j++)
    {
        matriz3[i][j] = matriz1[i][j] + matriz2[i][j];
    }
    }
    for(i = 0; i < 3; i++)
    {
    for(j = 0; j < 3; j++)
    {

    printf("A soma das matrizes e: \n", matriz3[i][j]);
    }}
return 0;
}