/*Elabore um programa que leia do usuário o tamanho de um vetor a ser lido. Em
seguida, faça a alocação dinâmica desse vetor. Por fim, leia o vetor do usuário e o
imprima.*/
#include <stdio.h>
#include <stdlib.h>
int main ()
{
    float *vetor;
    int tamanvet;
    int i, j;
    printf ("\nDigite o tamanho do vetor: ");
    scanf ("%d", &tamanvet);
    vetor = (float *) calloc (tamanvet, sizeof (float));
    for (i = 0; i < tamanvet; i++)
    {
        printf ("\nDigite o valor da posicao %d: ", i + 1);
        scanf ("%f", &*(vetor + i));
    }
    for (j = 0; j < tamanvet; j++)
    {
        printf ("\nValor %.2f na posicao %d", *(vetor + j), j + 1);
    }
return 0;
}