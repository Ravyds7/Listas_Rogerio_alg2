/*Escreva uma função que receba um vetor de inteiros, seu tamanho e um número X
(informado pelo usuário). A função deve buscar X no vetor e retornar um ponteiro para
a primeira posição de memória onde X foi encontrado.
-Se X não estiver no vetor, a função deve retornar NULL.
-Apresente o resultado na main.*/
#include <stdio.h>
int *descob_num (int *pvetor, int tamanvet, int x)
{
    int i;
    for (i = 0; i < tamanvet; i++)
    {
        if (*(pvetor + i) == x)
        {
            return pvetor + i;
        }
    }
    return NULL;
}
int main ()
{
    int tamanvet;
    int x;
    int i;
    int *pontfinal;
    printf ("\nDigite o tamanho do vetor:");
    scanf("%d", &tamanvet);
    int v[tamanvet];
    int *pvetor;
    pvetor = v;
    printf ("\nDigite o valor de X:");
    scanf ("%d", &x);
    for (i = 0; i < tamanvet; i++)
    {
        printf ("\nDigite o valor do numero da posicao %d:", i + 1);
        scanf ("%d", &*(pvetor + i));
    }
    pontfinal = descob_num (pvetor, tamanvet, x);
    if (pontfinal == NULL)
    {
        printf ("\nX nao esta no vetor.");
    }
    else
    {
    printf ("O valor %d esta no endereco %p", *pontfinal, pontfinal);
    }
    return 0;
}