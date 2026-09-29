/*Escreva uma função que recebe por parâmetro um valor inteiro e positivo N e retorna
o valor de S.
S = 1 + 1/1! + ½! + 1/3! + 1 /N!*/
#include <stdio.h>
int div_fatorial (int num)
{
    int i, j;
    float soma = 1.0;
    float fat = 1.0;
    for (j = 1; j <= num; j++)
    {
        for (i = 1; i <= j; i++)
        {
            fat = fat * i;
        }
        soma = soma + (1 / fat);
    }
    printf ("\nA soma sera:%.2f ", soma);
}
int main ()
{
    int n;
    printf ("\nDigite um numero:");
    scanf ("%d", &n);
    div_fatorial (n);
}