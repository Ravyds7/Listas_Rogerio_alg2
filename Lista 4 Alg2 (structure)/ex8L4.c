/*Escreva um programa que contenha uma estrutura representando uma data válida.
Essa estrutura deve conter os campos dia, mês e ano. Em seguida, leia duas datas e
armazene nessa estrutura. Calcule e exiba o número de dias que decorreram entre as
duas datas.*/
#include <stdio.h>
int ano_bissexto (int anomaior, int anomenor )
{
    int i;
    int bifinal = 0;
    for (i = (anomenor); i < (anomaior + 1); i++)
    {
        if (i % 4 == 0)
        {
            bifinal++;
        }
    }
    return bifinal;
}
struct data
{
    int dia;
    int mes;
    int ano;
};
int main ()
{
    int vmeses[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int i, j, k;
    int maiorano;
    int diasf1 = 0, diasf2 = 0;
    int meses1 = 0, dias1 = 0, meses2 = 0, dias2 = 0;
    int multiano1 = 0, multiano2 = 0;
    int anomenor, anomaior;
    int difdias1, difdias2, difdias3;
    int bifinal;
    int difdediasfinal = 0;
    struct data datas[2];
    for (i = 0; i < 2; i++)
    {
        printf ("\nData %d:", i + 1);
        printf ("\nDigite um dia:");
        scanf ("%d", &datas[i].dia);
        printf ("\nDigite um mes (em numeros):");
        scanf ("%d", &datas[i].mes);
        printf ("\nDigite o ano:");
        scanf ("%d", &datas[i].ano);
    }
    meses1 = datas[0].mes - 1;
    dias1 = datas[0].dia;
    for (j = 0; j < meses1; j++)
    {
        diasf1 = diasf1 + vmeses[j];
    }
    diasf1 = diasf1 + dias1;
    meses2 = datas[1].mes - 1;
    dias2 = datas[1].dia;
    for (k = 0; k < meses2; k++)
    {
        diasf2 = diasf2 + vmeses[k];
    }
    diasf2 = diasf2 + dias2;
    maiorano = datas[0].ano - datas[1].ano;
    if (maiorano > 0)
    {
        multiano1 = (365 * (datas[0].ano - 1));
        multiano2 = (365 * (datas[1].ano - 1));
        diasf1 = diasf1 + multiano1;
        diasf2 = diasf2 + multiano2;
        anomenor = datas[1].ano;
        anomaior = datas[0].ano;
        bifinal = ano_bissexto (anomaior, anomenor);
        difdediasfinal = difdediasfinal + bifinal;
        difdediasfinal = (difdediasfinal + (diasf1 - diasf2));
        printf ("\nA diferenca de dias sera: %d", difdediasfinal);
    }
    else if (maiorano < 0)
    {
        multiano1 = (365 * (datas[0].ano - 1));
        multiano2 = (365 * (datas[1].ano - 1));
        diasf1 = diasf1 + multiano1;
        diasf2 = diasf2 + multiano2;
        anomenor = datas[0].ano;
        anomaior = datas[1].ano;
        bifinal = ano_bissexto (anomaior, anomenor);
        difdediasfinal = difdediasfinal + bifinal;
        difdediasfinal = (difdediasfinal + (diasf2 - diasf1));
        printf ("\nA diferenca de dias sera: %d", difdediasfinal);
    }
    else if (maiorano == 0)
    {
        int anogen1 = datas[0].ano;
        int anogen2 = datas[1].ano;
       if (diasf1 > diasf2)
       {
            bifinal = ano_bissexto (anogen2, anogen1);
            difdediasfinal = difdediasfinal + bifinal;
            difdediasfinal = (difdediasfinal + (diasf1 - diasf2));
            printf ("\nA diferenca de dias sera: %d", difdediasfinal);
       }
       else if (diasf2 > diasf1)
       {
            bifinal = ano_bissexto (anogen1, anogen2);
            difdediasfinal = difdediasfinal + bifinal;
            difdediasfinal = (difdediasfinal + (diasf2 - diasf1));
            printf ("\nA diferenca de dias sera: %d", difdediasfinal);  
       }
    }
}