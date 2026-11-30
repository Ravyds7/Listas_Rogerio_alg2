/*Crie uma função que receba uma string e retorne o ponteiro para essa string invertida.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *inverter (char *nome)
{
    int tamanho = 0;
    int i;
    char *invertido;
    while (1)
    {
        if (*(nome + tamanho) != 0 )
        {
            tamanho++;
        }
        else
        {
            break;
        }
    }
    invertido = (char *) calloc (tamanho, sizeof (char));
    printf ("\nSeu nome invertido:");
    for (i = tamanho; i >= 0; i--)
    {
        *(invertido + tamanho) = *(nome + i);
        printf ("%c", *(invertido + tamanho));
        tamanho++;
    }
}
int main ()
{
    char *nome;
    nome = (char *) calloc (100, sizeof (char));
    printf("\nDigite seu nome:");
    fgets(nome, 100, stdin);
    printf("\nO nome e:\n");
    printf("%s", nome);
    inverter (nome);
    free (nome);
return 0;
}