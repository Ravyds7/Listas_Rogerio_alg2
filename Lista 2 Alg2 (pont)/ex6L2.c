/*Crie um programa que contenha um array com cinco elementos inteiros. Leia esse
array do teclado e imprima o endereço das posições contendo valores pares.*/
#include <stdio.h>
int main ()
{
    int v[5];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        printf ("\nDigite um valor:");
        scanf ("%d", &v[i]);
    }
    for (j = 0; j < 5; j++)
    {
        int *pont = v;
        if (((*(pont + j)) % 2) == 0)
        {
            printf ("\nO numero %d eh par e seu endereco eh %p", *(pont + j), &*(pont + j));
        }
    }
}