/*Faça uma função que verifique se um valor é perfeito ou não. Um valor é dito perfeito
quando ele é igual a soma dos seus divisores excetuando ele próprio. (Ex: 6 é perfeito,
6 = 1 + 2 + 3, que são seus divisores). A função deve retornar o valor inteiro 1 para
verdadeiro e 0 caso contrário.*/
#include <stdio.h>
int n_perfeito (int num)
{
    int i;
    int soma = 0;
    for (i = 1; i < num; i++)
    {
        if (num % i == 0)
        {
            soma = soma + i;
        }
    }
    if (soma == num)
    {
        printf ("%d eh um numero perfeito", num);
    }
    else 
    {
        printf ("%d nao eh um numero perfeito", num);
    }
}
int main ()
{
    int n;
    printf ("\nDigite um numero:");
    scanf ("%d", &n);
    n_perfeito (n);
}