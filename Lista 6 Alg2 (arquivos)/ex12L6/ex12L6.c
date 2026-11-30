/*Faça um programa para criar os arquivos a seguir:
-Estilista (código do estilista, nome do estilista, salário)
-Roupa (código da roupa, descrição da roupa, código do estilista, código da
estação, ano)
-Estação (código da estação, nome da estação)*/
#include <stdio.h>
struct estilista
{
    int cod_estilista;
    char nome[50];
    float salario;
};

struct roupa
{
    int cod_roupa;
    char descricao[100];
    int cod_estilista;
    int cod_estacao;
    int ano;
};

struct estacao
{
    int cod_estacao;
    char nome[50];
};

int main()
{
    FILE *f_estilista, *f_roupa, *f_estacao;
    struct estilista estilista_main;
    struct roupa roupa_main;
    struct estacao estacao_main;
    int quantidade;
    f_estilista = fopen("Estilista.txt", "w");
    if (f_estilista == NULL)
    {
        printf("Erro ao criar arquivo Estilista.");
        return 1;
    }
    printf("Quantos estilistas deseja cadastrar? ");
    scanf("%d", &quantidade);
    for (int i = 0; i < quantidade; i++)
    {
        printf("\n--- ESTILISTA %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &estilista_main.cod_estilista);
        printf("Nome: ");
        scanf(" %[^\n]", estilista_main.nome);
        printf("Salario: ");
        scanf("%f", &estilista_main.salario);
        fprintf(f_estilista, "%d;%s;%.2f\n",
                estilista_main.cod_estilista,
                estilista_main.nome,
                estilista_main.salario);
    }
    fclose(f_estilista);
    f_roupa = fopen("Roupa.txt", "w");
    if (f_roupa == NULL)
    {
        printf("Erro ao criar arquivo Roupa.");
        return 1;
    }
    printf("\nQuantas roupas deseja cadastrar? ");
    scanf("%d", &quantidade);
    for (int i = 0; i < quantidade; i++)
    {
        printf("\n--- ROUPA %d ---\n", i + 1);
        printf("Codigo da roupa: ");
        scanf("%d", &roupa_main.cod_roupa);
        printf("Descricao: ");
        scanf(" %[^\n]", roupa_main.descricao);
        printf("Codigo do estilista: ");
        scanf("%d", &roupa_main.cod_estilista);
        printf("Codigo da estacao: ");
        scanf("%d", &roupa_main.cod_estacao);
        printf("Ano: ");
        scanf("%d", &roupa_main.ano);
        fprintf(f_roupa, "%d;%s;%d;%d;%d\n",
                roupa_main.cod_roupa,
                roupa_main.descricao,
                roupa_main.cod_estilista,
                roupa_main.cod_estacao,
                roupa_main.ano);
    }
    fclose(f_roupa);
    f_estacao = fopen("Estacao.txt", "w");
    if (f_estacao == NULL)
    {
        printf("Erro ao criar arquivo Estacao.");
        return 1;
    }
    printf("\nQuantas estacoes deseja cadastrar? ");
    scanf("%d", &quantidade);
    for (int i = 0; i < quantidade; i++)
    {
        printf("\n--- ESTACAO %d ---\n", i + 1);
        printf("Codigo da estacao: ");
        scanf("%d", &estacao_main.cod_estacao);
        printf("Nome da estacao: ");
        scanf(" %[^\n]", estacao_main.nome);
        fprintf(f_estacao, "%d;%s\n",
                estacao_main.cod_estacao,
                estacao_main.nome);
    }
    fclose(f_estacao);
    printf("\nArquivos criados e dados cadastrados com sucesso!\n");
    return 0;
}