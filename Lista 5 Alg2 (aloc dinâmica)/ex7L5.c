/*Faça uma função que retorne o ponteiro para um vetor de N elementos inteiros
alocados dinamicamente. O array deve ser preenchido com valores de 0 a N − 1.*/
#include <stdio.h>
#include <stdlib.h>
int *alocador (int n)
{
    int *vetor;
    int i;
    vetor = (int *) calloc (n, sizeof (int));
    for (i = 0; i < n; i++)
    {
        *(vetor + i) = i;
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
    for (i = 0; i < n; i++)
    {
        printf ("\nValor %d na posicao %d", *(vetor + i), (i + 1));
    }
free (vetor);
return 0;
}