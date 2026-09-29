/*Crie um programa que contenha um array de float com 10 elementos. Imprima o
endereço de cada posição desse array.*/
#include <stdio.h>
int main (){
    int v[10];
    int *p = v;
    int i;
    for (i = 0; i < 10; i++)
    {
        printf ("\n %p na posicao %d", *p, i);
    }
    return 0;
}