/*Faça um programa que inclua recebimentos no arquivo criado no Exercício 1,
devendo verificar se o cliente já se encontra cadastrado.*/
#include <stdio.h>
int verificar_cod (int codigo_main)
{
    FILE *f_clientes;
    f_clientes = fopen ("Clientes.txt", "r");
    if (f_clientes == NULL)
    {
        printf ("\nErro ao abrir o arquivo de clientes.");
        return 1;
    } 
    char linhas[200];
    int codigo;
    while (fgets (linhas, sizeof (linhas), f_clientes) != NULL)
    {
        if (sscanf(linhas, "Codigo do cliente %*d: %d", &codigo) == 1)
        {
            if (codigo == codigo_main)
            {
                fclose (f_clientes);
                return 1;
            }
        }
    }
    fclose (f_clientes);
    return 0;
}
struct recebimentos
{
    int cod_cliente;
    int num_doc;
    float valor_doc;
    char data_emissao[11];
    char data_vencimento[11];
};
int main ()
{
    FILE *f_clientes;
    f_clientes = fopen ("Clientes.txt", "r");
    if (f_clientes == NULL)
    {
        printf ("\nErro ao abrir o arquivo de clientes.");
        return 1;
    } 
    FILE *f_recebimentos;
    f_recebimentos = fopen ("Recebimentos.txt", "w");
    if (f_recebimentos == NULL)
    {
        printf ("\nErro ao abrir o arquivo de clientes.");
        return 1;
    }
    int codigo_main;
    int codigo_final;
    struct recebimentos recebimentos_main;
    printf ("\nDigite o codigo do clientes que deseja fazer o recebimento:");
    scanf ("%d", &codigo_main);
    codigo_final = verificar_cod (codigo_main);
    if (codigo_final == 0)
    {
        printf ("\nCLIENTE NAO CADASTRADO.");
    }
    else 
    {
        fprintf (f_recebimentos, "\n---DADOS DE RECEBIMENTO DO CLIENTE %d: ---\n", codigo_main);
        printf ("\nDigite o numero do documento do cliente:");
        scanf ("%d", &recebimentos_main.num_doc);
        fprintf (f_recebimentos,"\nNumero do documento do cliente:%d",recebimentos_main.num_doc);
        printf ("\nDigite o valor a receber do cliente:");
        scanf ("%f", &recebimentos_main.valor_doc);
        fprintf (f_recebimentos,"\nValor a receber do cliente:%.2f",recebimentos_main.valor_doc);
        printf ("\nDigite a data de emissao:");
        scanf (" %[^\n]", &recebimentos_main.data_emissao);
        fprintf (f_recebimentos,"\nData de emissao:%s",recebimentos_main.data_emissao);
        printf ("\nDigite a data de vencimento:");
        scanf (" %[^\n]", &recebimentos_main.data_vencimento);
        fprintf (f_recebimentos,"\nData de vencimento:%s",recebimentos_main.data_vencimento); 
    }
    fclose (f_clientes);
    return 0;
}