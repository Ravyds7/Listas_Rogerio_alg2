/*Faça um programa que leia um valor inteiro N não negativo. Se o valor de N for
inválido, o usuário deverá digitar outro até que ele seja válido (ou seja, positivo). Em
seguida, leia um vetor V contendo N posições de inteiros, em que cada valor deverá ser
maior ou igual a 2. Esse vetor deverá ser alocado dinamicamente.*/
#include <stdio.h>
#include <stdlib.h>
int main ()
{
    int n;
    int *vetor;
    int i, j;
    printf ("\nDigite um valor inteiro nao negativo para N:");
    scanf("%d", &n);
    if (n <= 0) 
    {
        while (n <= 0)
        {
            printf ("\nVALOR INVALIDO.\n");
            printf ("\nDigite um valor inteiro nao negativo para N:");
            scanf("%d", &n);
        }   
    }    
    vetor = (int *) calloc (n, sizeof (int));
    for (i = 0; i < n; i++)
    {
        printf ("\nDigite o valor da posicao %d (o valor deve ser >= 2):", i + 1);
        scanf ("%d", &*(vetor + i));
        if ((*(vetor + i)) < 2)
        {
            while ((*(vetor + i)) < 2)
            {
                printf ("\nVALOR INVALIDO.\n");
                printf ("\nDigite o valor da posicao %d (o valor deve ser >= 2):", i);
                scanf ("%d", &*(vetor + i));
            }   
        }
    }
    for (j = 0; j < n; j++)
    {
        printf ("\nValor %d na posicao %d", *(vetor + j), j + 1);  
    }
    free (vetor);
return 0;
}