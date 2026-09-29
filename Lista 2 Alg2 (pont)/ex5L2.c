/*Crie um programa que contenha um array de inteiros com cinco elementos.
Utilizando apenas aritmética de ponteiros, leia esse array do teclado e imprima o dobro
de cada valor lido.*/
#include <stdio.h>
int main (){
    int v[5];
    int i;
    int *p;
    p = v;
    for (i = 0; i < 5; i++)
    {
        printf ("\nDigite um numero:");
        scanf ("%d", p + i);
        printf ("%d", *(p + i) * 2);
    }
}