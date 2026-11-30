/*Faça um programa que mostre todos os recebimentos de um determinado cliente*/
#include <stdio.h>
int main()
{
    FILE *f_recebimentos;
    int codigo_main;
    int codigo;
    int i, j;
    int encontrados = 0;
    char linhas[5][200];
    printf("\nDigite o codigo do cliente: ");
    scanf("%d", &codigo_main);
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
            if (sscanf(linhas[0],
                "---DADOS DE RECEBIMENTO DO CLIENTE %d: ---",
                &codigo) == 1)
            {
                if (codigo == codigo_main)
                {
                    encontrados++;
                    printf("\n--- RECEBIMENTO %d ---", encontrados);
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
        printf("\nCLIENTE NAO POSSUI RECEBIMENTOS CADASTRADOS.");
    }
    return 0;
}