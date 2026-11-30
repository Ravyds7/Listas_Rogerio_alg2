/*Implemente de forma recursiva o algoritmo de Euclides para calcular o Maior 
Divisor Comum (MDC) entre dois números inteiros positivos 'a' e 'b'.*/
#include <stdio.h>
int euclides (int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return euclides (b, a % b);
}
int main ()
{
    int a;
    int b;
    int result;
    printf ("\nDigite o valor de A:");
    scanf ("%d", &a);
    printf ("\nDigite o valor de B:");
    scanf ("%d", &b);
    result = euclides (a, b);
    printf ("\nMaior divisor comum de %d e %d: %d",a, b, result);
    return 0;
}