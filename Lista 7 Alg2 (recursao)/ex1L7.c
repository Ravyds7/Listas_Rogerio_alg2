/*Escreva uma função recursiva que receba uma lista de números inteiros e retorne 
a soma de todos os seus elementos sem utilizar o comando 'sum()' nem laços 'for/while'.*/
#include <stdio.h>
int soma (int num)
{
    if (num == 1) 
    {
        return 1;
    }
    return num + soma(num - 1);
}
int main ()
{
    int num;
    int result;
    printf ("\nDigite um numero:");
    scanf ("%d", &num);
    result = soma (num);
    printf ("\nA soma de seus elementos sera:%d", result);
    return 0;
}