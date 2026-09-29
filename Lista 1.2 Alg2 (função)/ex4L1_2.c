/*Faça uma função que recebe a idade de uma pessoa em anos, meses e dias e retorna
essa idade expressa em dias.*/
#include <stdio.h>
float anos, meses, dias, dias_t;
int idade (int ano,int mes,int dia)
{
    while (dia != 0)
    {
        if (ano > 0)
        {
            anos = anos + 365;
            ano = ano - 1;
        }
        else if (mes > 0)
        {
            meses = meses + 30;
            mes = mes - 1;
        }
        else if (dia > 0)
        {
            dias = dia;
            dia = dia - dia;
        }
        dias_t = anos + meses + dias;
    }
    printf("Sua idade em dias eh de %.0f.", dias_t);

}
int main ()
{
    int a, m, d;
    printf ("\nDigite a sua quantidade de anos:");
    scanf ("%d", &a);
    printf ("\nDigite a sua quantidade de meses:");
    scanf ("%d", &m);
    printf ("\nDigite a sua quantidade de dias:");
    scanf ("%d", &d);
    idade (a, m, d);

}