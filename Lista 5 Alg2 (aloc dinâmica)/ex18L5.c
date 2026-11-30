/*Escreva uma função que receba como parâmetro duas matrizes, A e B, e seus
tamanhos. A função deve retornar o ponteiro para uma matriz C, em que C é o produto
da multiplicação da matriz A pela matriz B. Se a multiplicação das matrizes não for
possível, retorne um ponteiro nulo.*/
#include <stdio.h>
#include <stdlib.h>
int **multiplica (int **matriz_a, int linhas_a, int colunas_a,
                  int **matriz_b, int linhas_b, int colunas_b)
{
    int **matriz_c;
    int i, j, k;
    if (colunas_a != linhas_b)
    {
        return NULL;
    }
    matriz_c = (int **) calloc (linhas_a, sizeof (int *));
    for (i = 0; i < linhas_a; i++)
    {
        matriz_c[i] = (int *) calloc (colunas_b, sizeof (int));
    }
    for (i = 0; i < linhas_a; i++)
    {
        for (j = 0; j < colunas_b; j++)
        {
            for (k = 0; k < colunas_a; k++)
            {
                matriz_c[i][j] = matriz_c[i][j] + (matriz_a[i][k] * matriz_b[k][j]);
            }
        }
    }
    return matriz_c;
}
int main ()
{
    int **matriz_a;
    int **matriz_b;
    int **matriz_c;
    int linhas_a, colunas_a;
    int linhas_b, colunas_b;
    int i, j;
    printf ("\nDigite o numero de linhas da matriz A:");
    scanf ("%d", &linhas_a);
    printf ("\nDigite o numero de colunas da matriz A:");
    scanf ("%d", &colunas_a);
    matriz_a = (int **) calloc (linhas_a, sizeof (int *));
    for (i = 0; i < linhas_a; i++)
    {
        matriz_a[i] = (int *) calloc (colunas_a, sizeof (int));
    }
    for (i = 0; i < linhas_a; i++)
    {
        for (j = 0; j < colunas_a; j++)
        {
            printf ("\nDigite o valor da matriz A na posicao [%d][%d]:", i + 1, j + 1);
            scanf ("%d", &matriz_a[i][j]);
        }
    }
    printf ("\nDigite o numero de linhas da matriz B:");
    scanf ("%d", &linhas_b);
    printf ("\nDigite o numero de colunas da matriz B:");
    scanf ("%d", &colunas_b);
    matriz_b = (int **) calloc (linhas_b, sizeof (int *));
    for (i = 0; i < linhas_b; i++)
    {
        matriz_b[i] = (int *) calloc (colunas_b, sizeof (int));
    }
    for (i = 0; i < linhas_b; i++)
    {
        for (j = 0; j < colunas_b; j++)
        {
            printf ("\nDigite o valor da matriz B na posicao [%d][%d]:", i + 1, j + 1);
            scanf ("%d", &matriz_b[i][j]);
        }
    }
    matriz_c = multiplica (matriz_a, linhas_a, colunas_a, matriz_b, linhas_b, colunas_b);
    if (matriz_c == NULL)
    {
        printf ("\nNao e possivel multiplicar essas matrizes.");
    }
    else
    {
        printf ("\nMatriz C (resultado):\n");

        for (i = 0; i < linhas_a; i++)
        {
            for (j = 0; j < colunas_b; j++)
            {
                printf ("%d ", matriz_c[i][j]);
            }
            printf ("\n");
        }
        for (i = 0; i < linhas_a; i++)
        {
            free (matriz_c[i]);
        }
        free (matriz_c);
    }
    for (i = 0; i < linhas_a; i++)
    {
        free (matriz_a[i]);
    }
    free (matriz_a);
    for (i = 0; i < linhas_b; i++)
    {
        free (matriz_b[i]);
    }
    free (matriz_b);
    return 0;
}