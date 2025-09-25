#include <stdio.h>
int main() 
{
    int n, i, fatorial = 1;
    printf("Digite um numero: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        fatorial *= i;
    }
    printf("Fatorial de %d = %d\n", n, fatorial);
return 0;
}