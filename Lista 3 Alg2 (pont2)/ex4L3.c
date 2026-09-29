/*Crie uma função void inverte_vetor(int *vetor, int tamanho) que inverta a ordem dos
elementos de um vetor original.
-Você deve criar dois ponteiros locais dentro da função: um inicio apontando
para o primeiro elemento e um fim apontando para o último.Faça um laço onde o inicio avança (++) 
e o fim recua (--) trocando os valores de lugar até que os ponteiros se cruzem no meio do vetor. 
Não utilize variáveis inteiras como índice.*/
#include <stdio.h>
void inverte_vetor(int *vetor, int tamanho)
{
    int *inicio = vetor;
    int *fim = vetor + tamanho - 1;
    int temp;
    while (inicio < fim)
    {
        temp = *inicio;
        *inicio = *fim;
        *fim = temp;
        inicio = inicio + 1;
        fim = fim - 1;
    }
}
int main ()
{
    int tamanvet;
    int i, j, k;
    printf("\nDigite o tamanho do vetor:");
    scanf("%d", &tamanvet);
    int v[tamanvet];
    int *pontvetor;
    pontvetor = v;
    for (i = 0; i < tamanvet; i++)
    {
        printf("\nDigite o numero da posicao %d:", i + 1);
        scanf ("%d", &*(pontvetor + i));
    }
    printf ("\nVetor Original:");
    for (j = 0; j < tamanvet; j++)
    {
        printf ("%d ", *(pontvetor + j));
    }
    inverte_vetor (pontvetor, tamanvet);
    printf ("\nVetor invertido:");
    for (k = 0; k < tamanvet; k++)
    {
        printf ("%d ", *(pontvetor + k));
    }
return 0;
}
