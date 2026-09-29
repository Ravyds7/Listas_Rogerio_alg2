/*Implemente um algoritmo de ordenação simples (como Bubble Sort) para um vetor
de inteiros usando ponteiros.
-A lógica que inverte dois elementos de lugar não pode estar dentro da função de
ordenação. Crie uma função auxiliar void swap(int *a, int *b).
-O algoritmo principal deve percorrer o vetor usando ponteiros, e sempre que
dois valores precisarem ser invertidos, seus endereços devem ser enviados para a
função swap.*/
#include <stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp; 
}
int main ()
{
    int tamanvet;
    int i, j, k, l;
    int *pontvet;
    printf ("\nDigite o tamanho do seu vetor:");
    scanf ("%d", &tamanvet);
    int v[tamanvet];
    pontvet = v;
    for (i = 0; i < tamanvet; i++)
    {
        printf("\nDigite o numero da posicao %d:", i + 1);
        scanf ("%d", &*(pontvet + i));
    }
    printf ("\nVetor:");
    for (j = 0; j < tamanvet; j++)
    {
        printf ("%d ", *(pontvet + j));
    }
    for (k = 0; k < tamanvet; k++)
    {
        for (l = 0; l < tamanvet; l++)
        {
            if (*(pontvet + k) < *(pontvet + l))
            {
                swap ((pontvet + k), (pontvet + l));
            }
        }
    }
    printf ("\nVetor em ordem crescente:");
    for (i = 0; i < tamanvet; i++)
    {
        printf ("%d ", *(pontvet + i));
    }

}