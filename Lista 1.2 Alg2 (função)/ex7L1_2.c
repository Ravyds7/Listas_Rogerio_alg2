/*Faça uma função que leia um número não determinado de valores positivos e retorna
a média aritmética dos mesmos.*/
#include <stdio.h>
float media_f;
float num = 1.0, som;
void media (float soma, float div)
{
    media_f = soma / div;
    printf ("\nA media dos seus numeros sera:%.2f", media_f);
}
int main ()
{
    int i = 0;
    while (num != 0)
    {
    printf ("\nDigite numeros, (0 para encerrar):");
    scanf ("%f", &num);
    som = som + num;
    i++; 
    }
    i = i - 1;
    media (som, i);
}