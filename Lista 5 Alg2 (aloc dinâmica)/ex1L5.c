/*Escreva um programa que mostre o tamanho em byte que cada tipo de dados ocupa
na memória: char, int, float, double.*/
#include <stdio.h>
#include <stdlib.h>
int main ()
{
    printf ("\nTamanho de um Char: %d", sizeof (char));
    printf ("\nTamanho de um Int: %d", sizeof (int));
    printf ("\nTamanho de um Float: %d", sizeof (float));
    printf ("\nTamanho de um Double: %d", sizeof (double));
return 0;
}