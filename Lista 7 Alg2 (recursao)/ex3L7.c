/*Crie uma função recursiva que receba um número inteiro N e imprima a contagem 
regressiva de N até 1.*/
#include <stdio.h>
int contagem_reg (int num)
{
    if (num == 0)
    {
        return 1;
    }
    else
    {
        printf ("%d ",num);
        contagem_reg (num - 1);
    }
}
int main ()
{
    int num;
    printf ("\nDigite um numero:");
    scanf("%d", &num);
    contagem_reg (num);
    return 0;
}