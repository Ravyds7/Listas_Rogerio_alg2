/*Escreva uma função que receba um valor inteiro positivo N por parâmetro e retorne
o ponteiro para um vetor de tamanho N alocado dinamicamente. Esse vetor deverá ter
os seus elementos preenchidos com certo valor, também passado por parâmetro. Se N
for negativo ou igual a zero, um ponteiro nulo deverá ser retornado.*/
#include <stdio.h>
#include <stdlib.h>
int *alocador (int n)
{
    int *vetor;
    int i;
    vetor = (int *) calloc (n, sizeof (int));
    if (n <= 0)
    {
        return NULL;
    }
    else
    {
        for (i = 0; i < n; i++)
        {
            printf ("\nDigite o valor da posicao %d:", (i + 1));
            scanf ("%d", &*(vetor + i));
        }
    }
    return vetor;
}
int main ()
{
    int n;
    int *vetor;
    int i;
    printf ("\nDigite o tamanho do vetor:");
    scanf ("%d", &n);
    vetor = alocador (n);
    if (vetor == NULL)
    {
        printf ("\nVALOR INVALIDO.\n");
    } 
    else
    {
        for (i = 0; i < n; i++)
        {
            printf ("\nValor %d na posicao %d", *(vetor + i), (i + 1));
        }
    }
free (vetor);   
return 0;
}