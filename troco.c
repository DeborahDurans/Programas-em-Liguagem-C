#include <stdio.h>
int main()
{
    double preco,dinheiro,troco;
    int qtd;
    printf("Preco unitario do produto: ");
    scanf("%lf", &preco);
    printf("Quantidade comprada: ");
    scanf("%d", qtd);
    prinft("Dinheiro recbido: ");
    scanf("%lf", &dinheiro);
    troco = dinheiro - (preco * qtd);
    if (troco<0)
    {
        troco=(-troco);
        printf("Faltam R$ %.2lf para a compra", troco);
    }
    else
    {
        printf("Troco = R$ %.2lf", troco);
    }
return 0;
}