/*Escreva uma função que receba como parâmetro dois vetores, A e B, de tamanho N
cada. A função deve retornar o ponteiro para um vetor C de tamanho N alocado
dinamicamente, em que C[i] = A[i] + B[i].*/
#include <stdio.h>
#include <stdlib.h>
int *soma_vetores (int *vetor_a, int *vetor_b, int n)
{
    int *vetor_c;
    int i;
    vetor_c = (int *) calloc (n, sizeof (int));
    for (i = 0; i < n; i++)
    {
        *(vetor_c + i) = (*(vetor_a +  i) + *(vetor_b + i));
    }
    return vetor_c;
}
int main ()
{
    int n;
    int *vetor_a;
    int *vetor_b;
    int *vetor_c;
    int i, j, k;
    printf("\nDigite o tamanho dos vetores:");
    scanf("%d", &n);
    vetor_a = (int *) calloc (n, sizeof (int));
    vetor_b = (int *) calloc (n, sizeof (int));
    for (i = 0; i < n; i++)
    {
        printf ("\nDigite o valor da posicao %d do vetor a:", i + 1);
        scanf ("%d", &*(vetor_a + i));
    }
    for (j = 0; j < n; j++)
    {
        printf ("\nDigite o valor da posicao %d do vetor b:", j + 1);
        scanf ("%d", &*(vetor_b + j));
    }
    vetor_c = soma_vetores(vetor_a, vetor_b, n);
    printf ("\nVetor C: ");
    for (k = 0; k < n; k++)
    {
        printf ("%d,", *(vetor_c + k));
    }
    free (vetor_a);
    free (vetor_b);
    free (vetor_c);
return 0;
}