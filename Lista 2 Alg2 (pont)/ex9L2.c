/*Crie uma função que receba como parâmetro um vetor e o imprima. Não utilize
índices para percorrer o vetor, apenas aritmética de ponteiros.*/
#include <stdio.h>
int vetor(int *pont)
{
    int i;
    for (i = 0; i < 8; i++)
    {
        printf ("\nValor %d na posicao %d", *(pont + i), i + 1);
    }
}
int main ()
{
    int v[8];
    int *pont;
    int i;
    pont = v;
    for (i = 0; i < 8; i++)
    {
        printf ("\nDigite o valor %d do seu vetor:", i + 1);
        scanf ("%d", &*(pont + i));
    }
    vetor(pont);
}