/*Escreva um programa que leia um inteiro N e crie uma matriz alocada
dinamicamente contendo N linhas e N colunas. Essa matriz deve conter o valor 0 na
diagonal principal, o valor 1 nos elementos acima da diagonal principal e o valor −1 nos
elementos abaixo da diagonal principal.*/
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
            if (i == j)
            {
                matriz[i][j] = 0;
            }
            else if (i > j)
            {
                matriz[i][j] = -1;
            }
            else if (i < j)
            {
                matriz[i][j] = 1;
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