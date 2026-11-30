/*Faça um programa para cadastrar clientes no arquivo criado no Exercício 1*/
#include <stdio.h>
struct cliente
{
    int cod_cliente;
    char nome [50];
    char endereco [100];
    int fone;
};
int main ()
{
    FILE *f_clientes;
    f_clientes = fopen ("Clientes.txt", "w");
    if (f_clientes == NULL)
    {
        printf ("\nErro ao abrir o arquivo de clientes.");
        return 1;
    } 
    int tamanvet;
    printf ("\nDigite a quantidade de clientes que deseja cadastrar:");
    scanf ("%d", &tamanvet);
    int i;
    struct cliente clientemain[tamanvet];
    for (i = 0; i < tamanvet; i++)
    {
        printf ("\nDigite o codigo do cliente %d:", i + 1);
        scanf ("%d,", &clientemain[i].cod_cliente);
        fprintf (f_clientes, "\n---DADOS DO CLIENTE %d: ---\n", i + 1);
        fprintf (f_clientes, "\nCodigo do cliente %d: %d", i + 1, clientemain[i].cod_cliente);
        printf ("\nDigite o nome do cliente %d:", i + 1);
        scanf (" %[^\n],", &clientemain[i].nome);
        fprintf (f_clientes, "\nNome do cliente %d: %s", i + 1, clientemain[i].nome);
        printf ("\nDigite o endereco do cliente %d:", i + 1);
        scanf (" %[^\n],", &clientemain[i].endereco);
        fprintf (f_clientes, "\nEndereco do cliente %d: %s", i + 1, clientemain[i].endereco);
        printf ("\nDigite o telefone do cliente %d:", i + 1);
        scanf ("%d", &clientemain[i].fone);
        fprintf (f_clientes, "\nTelefone do cliente %d: %d", i + 1, clientemain[i].fone);
        fprintf (f_clientes, "\n");
    }
    fclose (f_clientes);
    return 0;
}