/*Escreva uma função que receba um número inteiro positivo n. Calcule e retorne o
somatório de 1 até n: 1 + 2 + 3 + ... + n.*/
#include <stdio.h>
int soma_f (int num)
{
    int i;
    int soma = 0;
    for (i = 0; i <= num; i++)
    {
        soma = soma + i;
    }
    printf ("\nO somatorio ate N sera :%d", soma);
}
int main ()
{
    int n;
    printf ("\nDigite um numero:");
    scanf("%d", &n);
    soma_f (n);
}