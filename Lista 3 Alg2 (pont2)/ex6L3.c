/*Escreva uma função que procure a ocorrência de um vetor menor dentro de um vetor
maior.
-Assinatura: int* busca_subvetor(int *vetor, int tam_v, int *sub, int tam_s);
A função deve procurar se a sequência exata de números do vetor sub existe
dentro de vetor. Se encontrar, retorne um ponteiro apontando para o início dessa
ocorrência no vetor original. Se não encontrar, retorne NULL.*/
#include <stdio.h>
int* busca_subvetor(int *vetor, int tam_v, int *sub, int tam_s)
{
    int i , j;
    for (i = 0; i <= tam_v - tam_s; i++)
    {
        for (j = 0; j < tam_s; j++)
        {
            if (vetor[i + j] != sub[j])
            {
                break;
            }
        }
        if (j == tam_s)
        {
            return &vetor[i];
        }
    }
    return NULL;
}
int main ()
{
    int tamanvet;
    int tamanvet2 = 3;
    int i, j, k, l;
    int v2[3];
    int *result;
    printf ("\nDigite o tamanho do seu vetor (>3):");
    scanf ("%d", &tamanvet);
    if (tamanvet > 3)
    {
        int v[tamanvet];
        for (i = 0; i < tamanvet; i++)
        {
            printf("\nDigite o numero da posicao %d:", i + 1);
            scanf ("%d", &v[i]);
        }
        printf ("\nDigite os valores do seu vetor menor:");
        for (k = 0; k < 3; k++)
        {
            printf("\nDigite o numero da posicao %d:", k + 1);
            scanf ("%d", &v2[k]);
        }
        printf ("\nVetor maior:");
        for (j = 0; j < tamanvet; j++)
        {
            printf ("%d ", v[j]);
        }
        printf ("\nVetor menor:");
        for (l = 0; l < 3; l++)
        {
            printf ("%d ", v2[l]);
        }
        result = busca_subvetor (v, tamanvet, v2, tamanvet2);
        if (result != NULL)
        {
            printf("\nComeca na posicao: %d", result - v);
        }
        else
        {
            printf("\nO segundo vetor nao esta dentro do primeiro.");
        }
    }
    else 
    {
        printf ("\nVetor com tamanho invalido.");
    }
}
