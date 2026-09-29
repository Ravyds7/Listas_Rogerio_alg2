/*Faça uma função que recebe a média final de um aluno por parâmetro e retorna o seu
conceito, conforme a tabela abaixo:*/
#include <stdio.h>
float n;
int nota (float not)
{
    if ((not >= 0.0) && (not <= 4.9))
    {
        printf ("\nNota conceito D.");
    }
    else if ((not >= 5.0) && (not <= 6.9))
    {
        printf ("\nNota conceito C.");
    }
    else if ((not >= 7.0) && (not <= 8.9))
    {
        printf ("\nNota conceito B.");
    }
    else if ((not >= 9.0) && (not <= 10.0))
    {
        printf ("\nNota conceito A.");
    }
    else 
    {
        printf ("\nNota invalida.");
    }
}
int main ()
{
    printf ("\nDigite a nota do aluno:");
    scanf ("%f", &n);
    nota (n);
}