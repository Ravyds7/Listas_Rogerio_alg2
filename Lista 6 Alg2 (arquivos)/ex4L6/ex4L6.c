/*Faça um programa que exclua clientes e, consequentemente, todos os seus
recebimentos, dos arquivos criados no Exercício l.*/
#include <stdio.h>
#include <string.h>
int main()
{
    FILE *f_clientes, *f_temp_clientes;
    FILE *f_recebimentos, *f_temp_recebimentos;
    int codigo_excluir;
    int codigo;
    int encontrado = 0;
    int i, j;
    char linhas[5][200];
    printf("\nDigite o codigo do cliente que deseja excluir: ");
    scanf("%d", &codigo_excluir);
    f_clientes = fopen("Clientes.txt", "r");
    if (f_clientes == NULL)
    {
        printf("\nErro ao abrir o arquivo de clientes.");
        return 1;
    }
    f_temp_clientes = fopen("TempClientes.txt", "w");
    if (f_temp_clientes == NULL)
    {
        printf("\nErro ao criar arquivo temporario.");
        fclose(f_clientes);
        return 1;
    }
    while (fgets(linhas[0], 200, f_clientes) != NULL)
    {
        for (i = 1; i < 5; i++)
        {
            if (fgets(linhas[i], 200, f_clientes) == NULL)
            {
                break;
            }
        }
        if (i == 5)
        {
            if (sscanf(linhas[1], "Codigo do cliente %*d: %d", &codigo) == 1)
            {
                if (codigo == codigo_excluir)
                {
                    encontrado = 1;
                }
                else
                {
                    for (j = 0; j < 5; j++)
                    {
                        fprintf(f_temp_clientes, "%s", linhas[j]);
                    }
                }
            }
            else
            {
                for (j = 0; j < 5; j++)
                {
                    fprintf(f_temp_clientes, "%s", linhas[j]);
                }
            }
        }
    }
    fclose(f_clientes);
    fclose(f_temp_clientes);
    if (encontrado == 0)
    {
        remove("TempClientes.txt");
        printf("\nCLIENTE NAO CADASTRADO.");
        return 0;
    }
    remove("Clientes.txt");
    rename("TempClientes.txt", "Clientes.txt");
    f_recebimentos = fopen("Recebimentos.txt", "r");
    if (f_recebimentos == NULL)
    {
        printf("\nErro ao abrir o arquivo de recebimentos.");
        return 1;
    }
    f_temp_recebimentos = fopen("TempRecebimentos.txt", "w");
    if (f_temp_recebimentos == NULL)
    {
        printf("\nErro ao criar arquivo temporario de recebimentos.");
        fclose(f_recebimentos);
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
        if (sscanf(linhas[0],
                   "---DADOS DE RECEBIMENTO DO CLIENTE %d: ---",
                   &codigo) == 1 && i == 5)
        {
            if (codigo != codigo_excluir)
            {
                for (j = 0; j < 5; j++)
                {
                    fprintf(f_temp_recebimentos, "%s", linhas[j]);
                }
            }
        }
        else if (i == 5)
        {
            for (j = 0; j < 5; j++)
            {
                fprintf(f_temp_recebimentos, "%s", linhas[j]);
            }
        }
    }
    fclose(f_recebimentos);
    fclose(f_temp_recebimentos);
    remove("Recebimentos.txt");
    rename("TempRecebimentos.txt", "Recebimentos.txt");
    printf("\nCLIENTE E SEUS RECEBIMENTOS EXCLUIDOS COM SUCESSO.");
    return 0;
}