/*Crie uma função que receba dois parâmetros: um vetor e um valor do mesmo tipo do
vetor. A função deverá preencher os elementos de vetor com esse valor. Não utilize
índices para percorrer o vetor, apenas aritmética de ponteiros.*/
#include <stdio.h>
int preenchervet (int *pont,int num )
{
    int i;
    for (i = 0; i < 5; i++)
    {
        *(pont + i) = num;
        printf ("\n%d na posicao %d", *(pont + i), i + 1);
    }
}
int main ()
{
    int num;
    int *pont;
    int v[5];
    pont = v;
    printf ("\nDigite o valor que vai preencher seu vetor:");
    scanf ("%d", &num);
    preenchervet (pont, num);
}