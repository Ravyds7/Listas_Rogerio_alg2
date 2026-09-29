/*Faça um procedimento que recebe, por parâmetro, um valor N e calcula e escreve a
taboada de 1 até N. Mostre a tabuada na forma:
1 x N = N
2 x N = 2N
...
N x N = N2*/
#include <stdio.h>
int tabuada (int n)
{
    int i;
    int multiplicacao = 0;
    printf ("\nTabuada desse numero:");
    for (i = 0; i <= n; i++)
    {
        multiplicacao = i * n;
        printf ("\n %d X %d = %d", i, n, multiplicacao);
    }
}

int main ()
{
    int num;
    printf ("\nDigite um numero:");
    scanf ("%d", &num);
    tabuada (num);
}