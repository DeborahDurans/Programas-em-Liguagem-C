#include <stdio.h>
int main()
{
    int v1[5], v2[5], v3[10];
    printf("Digite 5 numeros para cada vetor: \n");
    for (int i = 0; i < 5; i++)
    {
        printf("Vetor1[%d]: ", i);
        scanf("%d", &v1[i]);
        printf("Vetor2[%d]: ", i);
        scanf("%d", &v2[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        v3[i] = (i % 2 == 0) ? v1[i / 2] : v2[i / 2];
    }
    printf("\nVetor intercalado: ");
    for (int i = 0; i < 10; i++)
        printf("%d ", v3[i]);
    return 0;
}