#include <stdio.h>
int main() 
{
    int qtd;
    printf("Quantos elementos da sequencia de Fibonacci? ");
    scanf("%d", &qtd);
    int fibo[100];
    fibo[0] = 0;
    fibo[1] = 1;
    for (i = 2; i < qtd; i++) {
        fibo[i] = fibo[i-1] + fibo[i-2];
    }
    printf("Sequencia de Fibonacci: ");
    for (i = 0; i < qtd; i++) {
        printf("%d ", fibo[i]);
    }
    printf("\n");
    return 0;
}