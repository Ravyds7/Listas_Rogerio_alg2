/*Uma matriz bidimensional em C é armazenada na memória como um vetor contínuo.
-Declare uma matriz int matriz[3][3] e preencha-a com valores de 1 a 9.
-Crie um ponteiro simples int *ptr = &matriz[0][0];
-Utilizando apenas este ponteiro simples e aritmética de ponteiros (ou seja,
proibido usar laços aninhados com índices [i][j]), percorra os 9 elementos na
memória e calcule a soma apenas dos elementos da diagonal principal.
Dica: A diagonal principal ocorre em saltos regulares de memória.*/
#include <stdio.h>
int main ()
{
    int m[3][3];
    int i, j, k;
    int *ponttemp;
    int soma = 0;
    printf ("\nDigite os 9 valores da matriz:");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf ("\nDigite o valor da posicao [%d,%d]:", i, j);
            scanf ("%d", &m[i][j]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf ("|%3d|", m[i][j]);
        }
        printf ("\n");
    }
    int *ptr = &m[0][0];
    ponttemp = ptr;
    soma = *ptr;
    for (k = 0; k < 9; k++)
    {
        if ((ptr++) - ponttemp == 3)
        {
            soma = soma + *ptr;
            ponttemp = ptr;
        }
    }
    printf ("\nA soma da diagonal sera: %d", soma);
    return 0;
}