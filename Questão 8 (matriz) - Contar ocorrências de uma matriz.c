#include <stdio.h>
int main()
{
    int i, j, matriz[4][4], numero, quant;
    quant = 0;
    for(i = 0; i < 4; i++)
    {
    for(j = 0; j < 4; j++)
    {
        printf("Quais os elementos da matriz: \n");
        scanf("%d", &matriz);
    }
    }
    printf("Qual o seu numero: \n");
    scanf("%d \n", &numero);
    if (numero == matriz[i][j])
    {
        quant+=+1;
        printf("Seu numero esta presente na matriz e se repete: %d \n", quant);
    }
    else
    {
        printf("Seu numero nao esta presente na matriz \n");
    }
return 0;
}