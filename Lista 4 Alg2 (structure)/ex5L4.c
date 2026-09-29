/*Crie uma estrutura capaz de armazenar o nome e a data de nascimento de uma
pessoa. Agora, escreva um programa que leia os dados de seis pessoas. Calcule e exiba
os nomes da pessoa mais nova e da mais velha.*/
#include <stdio.h>
struct data
{
    int dia;
    int mes;
    int ano;
};
struct pessoa
{
    char nome[50];
    struct data nascimento;
};
int main()
{
    struct pessoa pessoas[6];
    int i;
    int maisnova = 0, maisvelha = 0;
    for (i = 0; i < 6; i++)
    {
        printf("\nPessoa %d:", i + 1);
        printf("\nDigite o nome: ");
        scanf(" %[^\n]", pessoas[i].nome);
        printf("\nDigite o dia de nascimento: ");
        scanf("%d", &pessoas[i].nascimento.dia);
        printf("\nDigite o mes de nascimento: ");
        scanf("%d", &pessoas[i].nascimento.mes);
        printf("\nDigite o ano de nascimento: ");
        scanf("%d", &pessoas[i].nascimento.ano);
    }
    for (i = 1; i < 6; i++)
    {
        if (pessoas[i].nascimento.ano > pessoas[maisnova].nascimento.ano)
        {
            maisnova = i;
        }
        else if (pessoas[i].nascimento.ano == pessoas[maisnova].nascimento.ano)
        {
            if (pessoas[i].nascimento.mes > pessoas[maisnova].nascimento.mes)
            {
                maisnova = i;
            }
            else if (pessoas[i].nascimento.mes == pessoas[maisnova].nascimento.mes)
            {
                if (pessoas[i].nascimento.dia > pessoas[maisnova].nascimento.dia)
                {
                    maisnova = i;
                }
            }
        }
        if (pessoas[i].nascimento.ano < pessoas[maisvelha].nascimento.ano)
        {
            maisvelha = i;
        }
        else if (pessoas[i].nascimento.ano == pessoas[maisvelha].nascimento.ano)
        {
            if (pessoas[i].nascimento.mes < pessoas[maisvelha].nascimento.mes)
            {
                maisvelha = i;
            }
            else if (pessoas[i].nascimento.mes == pessoas[maisvelha].nascimento.mes)
            {
                if (pessoas[i].nascimento.dia < pessoas[maisvelha].nascimento.dia)
                {
                    maisvelha = i;
                }
            }
        }
    }
    printf("\nResultado:");
    printf("\nPessoa mais nova: %s", pessoas[maisnova].nome);
    printf("\nPessoa mais velha: %s", pessoas[maisvelha].nome);
    return 0;
}