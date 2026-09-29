/*Crie um programa que contenha uma matriz de float com três linhas e três colunas.
Imprima o endereço de cada posição dessa matriz.*/
#include <stdio.h>
int main (){
    int m[3][3];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            int *p = &m[i][j];
            printf ("\n %p na posicao %d %d", *p, i, j);
        }
    }
    return 0;
}