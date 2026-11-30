/*Faça um programa para criar os arquivos a seguir: Clientes: Cod_Cli, Nome, Endereco, Fone
Recebimentos: Num_doc, Valor_doc, Data_Emissao, Data_Vencimento, Cod_Cli*/
#include <stdio.h>
int main ()
{
    FILE *f_clientes;
    FILE *f_recebimentos;
    f_clientes = fopen ("Clientes.txt", "w");
    f_recebimentos = fopen ("Recebimentos.txt", "w");
    if (f_clientes == NULL)
    {
        printf ("\nErro ao abrir o arquivo de clientes.");
        return 1;
    } 
    if (f_recebimentos == NULL)
    {
        printf ("\nErro ao abrir o arquivo de recebimentos.");
        return 1;
    }
    fclose (f_clientes);
    fclose (f_recebimentos);
    return 0;
}