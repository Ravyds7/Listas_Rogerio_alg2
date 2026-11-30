/* Faça um programa que altere o cadastro de clientes do Exercício 1. O usuário deve
informar o código do cliente que será alterado.*/
#include <stdio.h>
#include <string.h>
struct cliente
{
    int cod_cliente;
    char nome[50];
    char endereco[100];
    int fone;
};

int main()
{
    FILE *f_clientes, *f_temp;
    struct cliente cliente_main;
    int codigo_alterar;
    int codigo;
    int encontrado = 0;
    int i;
    char linhas[5][200];
    f_clientes = fopen("Clientes.txt", "r");
    if (f_clientes == NULL)
    {
        printf("\nErro ao abrir o arquivo de clientes.");
        return 1;
    }
    f_temp = fopen("TempClientes.txt", "w");
    if (f_temp == NULL)
    {
        printf("\nErro ao criar arquivo temporario.");
        fclose(f_clientes);
        return 1;
    }
    printf("\nDigite o codigo do cliente que deseja alterar: ");
    scanf("%d", &codigo_alterar);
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
                if (codigo == codigo_alterar)
                {
                    encontrado = 1;

                    printf("\n--- NOVOS DADOS DO CLIENTE ---");

                    cliente_main.cod_cliente = codigo;

                    printf("\nDigite o novo nome do cliente: ");
                    scanf(" %[^\n]", cliente_main.nome);

                    printf("\nDigite o novo endereco do cliente: ");
                    scanf(" %[^\n]", cliente_main.endereco);

                    printf("\nDigite o novo telefone do cliente: ");
                    scanf("%d", &cliente_main.fone);

                    /* Grava os dados alterados */
                    fprintf(f_temp, "---DADOS DO CLIENTE %d: ---\n",
                            codigo);

                    fprintf(f_temp, "Codigo do cliente %d: %d\n",
                            codigo, cliente_main.cod_cliente);

                    fprintf(f_temp, "Nome do cliente: %s\n",
                            cliente_main.nome);

                    fprintf(f_temp, "Endereco do cliente: %s\n",
                            cliente_main.endereco);

                    fprintf(f_temp, "Telefone do cliente: %d\n",
                            cliente_main.fone);
                }
                else
                {
                    for (int j = 0; j < 5; j++)
                    {
                        fprintf(f_temp, "%s", linhas[j]);
                    }
                }
            }
            else
            {
                for (int j = 0; j < 5; j++)
                {
                    fprintf(f_temp, "%s", linhas[j]);
                }
            }
        }
    }
    fclose(f_clientes);
    fclose(f_temp);
    if (encontrado == 0)
    {
        remove("TempClientes.txt");
        printf("\nCLIENTE NAO CADASTRADO.");
        return 0;
    }
    remove("Clientes.txt");
    rename("TempClientes.txt", "Clientes.txt");
    printf("\nCADASTRO ALTERADO COM SUCESSO.");
    return 0;
}