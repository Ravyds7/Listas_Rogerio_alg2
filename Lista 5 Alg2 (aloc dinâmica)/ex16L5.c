/*Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
N colunas, e um vetor B de tamanho N. A função deve retornar o ponteiro para um
vetor C de tamanho N alocado dinamicamente, em que C é o produto da matriz A pelo
vetor B.*/
#include <stdio.h>
#include <stdlib.h>
int *produto_vetor (int **matriz, int *vetor, int n)
{
    int *vetor_c;
    int i, j;
    vetor_c = (int *) calloc (n, sizeof (int));
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            *(vetor_c + i) = *(vetor_c + i) + (matriz[i][j]) * *(vetor + j);
        }
    }
    return vetor_c;
}
int main ()
{
    int **matriz;
    int *vetor;
    int *vetor_c;
    int n;
    int i, j, k;
    printf ("\nDigite o valor de N:");
    scanf ("%d", &n);
    matriz = (int **) calloc (n, sizeof (int *));
    for (i = 0; i < n; i++)
    {
        matriz[i] = (int *) calloc (n, sizeof (int));
    }
    vetor = (int *) calloc (n, sizeof (int));
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf ("\nDigite o valor da matriz na posicao [%d][%d]:", i + 1, j + 1);
            scanf ("%d", &matriz[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        printf ("\nDigite o valor da posicao %d do vetor:", i + 1);
        scanf ("%d", &*(vetor + i));
    }
    vetor_c = produto_vetor (matriz, vetor, n);
    printf ("\nVetor c:");
    for (k = 0; k < n; k++)
    {
        printf ("%d ", *(vetor_c + k));
    }
    for (i = 0; i < n; i++)
    {
        free (matriz[i]);
    }
    free (matriz);
    free (vetor);
    free (vetor_c);
return 0;
}