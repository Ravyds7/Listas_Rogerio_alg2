/* Escreva uma função que receba como parâmetro um valor N e retorne o ponteiro
para uma matriz alocada dinamicamente contendo N linhas e N colunas. Essa matriz
deve conter o valor 1 na diagonal secundária e 0 nas demais posições.*/
#include <stdio.h>
#include <stdlib.h>
int main ()
{
    int **matriz;
    int n;
    int i, j;
    printf ("\nDigite o valor de N:");
    scanf ("%d", &n);
    matriz = (int **) calloc (n, sizeof (int*));
    for (i = 0; i < n; i++)
    {
        matriz[i] = (int *) calloc (n, sizeof (int));
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if ((i + j) == (n - 1))
            {
                matriz[i][j] = 1;
            }
            else
            {
                matriz[i][j] = 0;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf ("|%3d|", matriz[i][j]);
        }
        printf ("\n");
    }
free (matriz);
return 0;
}