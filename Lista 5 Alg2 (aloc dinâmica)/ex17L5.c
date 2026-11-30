/*Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
N colunas. A função deve retornar o ponteiro para um vetor B de tamanho N alocado
dinamicamente, em que cada posição de B é a soma dos números daquela coluna da
matriz.*/
#include <stdio.h>
#include <stdlib.h>
int *soma (int **matriz, int n)
{
    int *vetor_b;
    int i, j;
    vetor_b = (int *) calloc (n, sizeof (int));
    for (j = 0; j < n; j++)
    {
        for (i = 0; i < n; i++)
        {
            *(vetor_b + j) = *(vetor_b + j) + matriz[i][j];
        }
    }
    return vetor_b;
}
int main ()
{
    int **matriz;
    int *vetor;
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
    vetor= soma(matriz, n);
    printf ("\nVetor:");
    for (k = 0; k < n; k++)
    {
        printf ("%d ", *(vetor + k));
    }
    for (i = 0; i < n; i++)
    {
        free (matriz[i]);
    }
    free (matriz);
    free (vetor);
return 0;
}