#include <stdio.h>
int main() 
{
    int matriz[3][3];
    int i, j, temp;
    printf("Digite os elementos da matriz 3x3:\n");
    for(i = 0; i < 3; i++) 
    {
        for(j = 0; j < 3; j++) 
        {
            scanf("%d", &matriz[i][j]);
        }
    }
for(i = 0; i < 3; i++) 
{
        for(j = 0; j < 3 / 2; j++) 
        {
            temp = matriz[i][j];
            matriz[i][j] = matriz[i][2 - j];
            matriz[i][2 - j] = temp;
        }
    }
    printf("\nMatriz com linhas invertidas:\n");
    for(i = 0; i < 3; i++) 
    {
        for(j = 0; j < 3; j++) 
        {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    return 0;
}