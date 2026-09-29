/*Crie uma função que varra um vetor de inteiros uma única vez e retorne três
informações simultaneamente (Devem ser apresentadas na Main).
-Assinatura: void extrair_estatisticas(int *vetor, int tamanho, int *min, int *max,
float *media);
-O main deve passar um vetor e os endereços das variáveis onde os resultados
serão armazenados. Toda a varredura do vetor deve ser feita via aritmética de
ponteiros (*(vetor + i) ou avançando um ponteiro auxiliar).*/
#include <stdio.h>
int extrair_estatisticas (int *vetor, int tamanho, int *min, int *max, float *media)
{
    float soma = 0.0;
    int i;
    for (i = 0; i < tamanho; i++)
    {
        soma = soma + *(vetor + i);
        if (*(vetor + i) > *max)
        {
            *max = *(vetor + i);
        }
        if (*(vetor + i) < *min)
        {
            *min = *(vetor + i);
        }
    }
    *media = soma / tamanho;
}
int main ()
{
    int tamanvet;
    int i, j, k;
    int max = 0, min;
    int *pmax, *pmin;
    float *pmedia;
    float media;
    pmedia = &media;
    pmax = &max;
    pmin = &min;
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
    printf ("\nVetor:");
    for (j = 0; j < tamanvet; j++)
    {
        printf ("%d ", *(pontvetor + j));
    }
    extrair_estatisticas (pontvetor, tamanvet, pmin, pmax, pmedia);
    printf ("\nminimo = %d, maximo = %d, media = %.2f", min, max, media);
return 0;
}