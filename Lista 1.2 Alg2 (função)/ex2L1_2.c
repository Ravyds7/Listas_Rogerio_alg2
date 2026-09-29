/*Faça um procedimento que recebe por parâmetro os valores necessário para o cálculo
da fórmula de báskara e imprima as suas raízes, caso seja possível calcular.*/
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
float eq_2(float a, float b, float c)
{
    float del = 0;
    float bhas1 = 0, bhas2= 0;
    del = ((pow (b, 2)) - (4 * a * c));
    bhas1 = (((b * (-1)) + sqrt (del)) / (2 * a));
    return bhas1;
}
float eq_22(float a, float b, float c)
{
    float del = 0;
    float bhas1 = 0, bhas2= 0;
    del = ((pow (b, 2)) - (4 * a * c));
    bhas2 = (((b * (-1)) - sqrt (del)) / (2 * a));
    return bhas2;
}
int main ()
{
    float a, b, c;
    float x1, x2;
    printf ("\nDigite o valor de a:");
    scanf ("%f", &a);
    printf ("\nDigite o valor de b:");
    scanf ("%f", &b);
    printf ("\nDigite o valor de c:");
    scanf ("%f", &c);
    x1 = eq_2 (a, b, c);
    x2 = eq_22 (a, b, c);
    printf ("\nx1:%.2f", x1);
    printf ("\nx2:%.2f", x2);
}