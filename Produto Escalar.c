#include <stdio.h>
int main() 
{
    int v1[5], v2[5], p = 0;   
    printf("Digite os 10 números (5 para cada vetor):\n");
    for(int i = 0; i < 5; i++) {
        scanf("%d %d", &v1[i], &v2[i]);
        p += v1[i] * v2[i];
    }   
    printf("Produto escalar: %d\n", p);
return 0;
}