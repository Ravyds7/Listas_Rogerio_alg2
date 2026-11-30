/*Faça um programa que mostre todos os recebimentos com valor entre dois valores
dados pelo usuário.*/
#include <stdio.h>
int main()
{
    FILE *f_recebimentos;
    float valor1, valor2, valor;
    int i, j;
    int encontrados = 0;
    char linhas[5][200];
    printf("\nDigite o primeiro valor: ");
    scanf("%f", &valor1);
    printf("\nDigite o segundo valor: ");
    scanf("%f", &valor2);
    if (valor1 > valor2)
    {
        float temp = valor1;
        valor1 = valor2;
        valor2 = temp;
    }
    f_recebimentos = fopen("Recebimentos.txt", "r");
    if (f_recebimentos == NULL)
    {
        printf("\nErro ao abrir o arquivo de recebimentos.");
        return 1;
    }
    while (fgets(linhas[0], 200, f_recebimentos) != NULL)
    {
        for (i = 1; i < 5; i++)
        {
            if (fgets(linhas[i], 200, f_recebimentos) == NULL)
            {
                break;
            }
        }
        if (i == 5)
        {
            if (sscanf(linhas[2],
                "Valor a receber do cliente:%f", &valor) == 1)
            {
                if (valor > valor1 && valor < valor2)
                {
                    encontrados++;
                    printf("\n--- RECEBIMENTO %d ---\n", encontrados);
                    for (j = 0; j < 5; j++)
                    {
                        printf("%s", linhas[j]);
                    }
                }
            }
        }
    }
    fclose(f_recebimentos);
    if (encontrados == 0)
    {
        printf("\nNENHUM RECEBIMENTO ENTRE OS VALORES INFORMADOS.");
    }
    printf("\n\nTotal de recebimentos encontrados: %d\n", encontrados);
    return 0;
}