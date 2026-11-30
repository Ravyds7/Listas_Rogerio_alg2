/*Escreva um programa que aloque dinamicamente uma matriz de inteiros. As
dimensões da matriz deverão ser lidas do usuário. Em seguida, escreva uma função que
receba um valor e retorne 1, caso o valor esteja na matriz, ou retorne 0, no caso
contrário.*/
int buscador (int **matriz, int vertical, int horizontal, int procurado)
{
    int i, j;
    for (i = 0; i < vertical; i++)
    {
        for (j = 0; j < horizontal; j++)
        {
            if (matriz[i][j] == procurado)
            {
                return 1;
            }
        }
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
int main ()
{
    int **matriz;
    int vertical, horizontal;
    int i, j;
    int procurado;
    int resultado;
    printf ("\nDigite o tamanho vertical da sua matriz:");
    scanf ("%d", &vertical);
    printf ("\nDigite o tamanho horizontal da sua matriz:");
    scanf ("%d", &horizontal);
    matriz = (int **) calloc (vertical, sizeof (int*));
    for (i = 0; i < vertical; i++)
    {
        matriz[i] = (int *) calloc (horizontal, sizeof (int));
    }
    for (i = 0; i < vertical; i++)
    {
        for (j = 0; j < horizontal; j++)
        {
            printf("Digite o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf ("\nDigite o valor que deseja procurar:");
    scanf ("%d", &procurado);
    resultado = buscador (matriz, vertical, horizontal, procurado);
    if (resultado == 1)
    {
        printf ("\nO numero %d esta na matriz.", procurado);
    }
    else 
    {
        printf ("\nO numero %d nao esta na matriz.", procurado);
    }
free (matriz);
return 0;
}