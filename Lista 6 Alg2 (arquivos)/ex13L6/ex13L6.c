/* Faça um programa para:
-Cadastrar as estações climáticas, por exemplo, primavera-verão e outono-inverno;
-Cadastrar os estilistas;
-Cadastrar as roupas. Lembre-se de que estilista e estação devem ter sido previamente
cadastrados;
-Mostrar um relatório de todas as roupas de uma determinada estação, informando,
inclusive, o nome do estilista que a desenhou.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

int verificar_estacao(int codigo)
{
    FILE *arquivo;
    struct estacao estacao_main;
    char linha[200];
    arquivo = fopen("Estacao.txt", "r");
    if (arquivo == NULL)
        return 0;
    while (fgets(linha, 200, arquivo) != NULL)
    {
        sscanf(linha, "%d;%49[^\n]",
               &estacao_main.cod_estacao,
               estacao_main.nome);

        if (estacao_main.cod_estacao == codigo)
        {
            fclose(arquivo);
            return 1;
        }
    }
    fclose(arquivo);
    return 0;
}
int verificar_estilista(int codigo)
{
    FILE *arquivo;
    struct estilista estilista_main;
    char linha[200];
    arquivo = fopen("Estilista.txt", "r");
    if (arquivo == NULL)
        return 0;
    while (fgets(linha, 200, arquivo) != NULL)
    {
        sscanf(linha, "%d;%49[^;];%f",
               &estilista_main.cod_estilista,
               estilista_main.nome,
               &estilista_main.salario);
        if (estilista_main.cod_estilista == codigo)
        {
            fclose(arquivo);
            return 1;
        }
    }
    fclose(arquivo);
    return 0;
}
int buscar_nome_estilista(int codigo, char nome[])
{
    FILE *arquivo;
    struct estilista estilista_main;
    char linha[200];
    arquivo = fopen("Estilista.txt", "r");
    if (arquivo == NULL)
        return 0;
    while (fgets(linha, 200, arquivo) != NULL)
    {
        sscanf(linha, "%d;%49[^;];%f",
               &estilista_main.cod_estilista,
               estilista_main.nome,
               &estilista_main.salario);

        if (estilista_main.cod_estilista == codigo)
        {
            strcpy(nome, estilista_main.nome);
            fclose(arquivo);
            return 1;
        }
    }
    fclose(arquivo);
    return 0;
}
void cadastrar_estacao()
{
    FILE *arquivo;
    struct estacao estacao_main;
    int quantidade, i;
    arquivo = fopen("Estacao.txt", "a");
    if (arquivo == NULL)
    {
        printf("\nErro ao abrir arquivo.");
        return;
    }
    printf("\nQuantas estacoes deseja cadastrar? ");
    scanf("%d", &quantidade);
    for (i = 0; i < quantidade; i++)
    {
        printf("\n--- ESTACAO %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &estacao_main.cod_estacao);
        if (verificar_estacao(estacao_main.cod_estacao))
        {
            printf("Esse codigo ja esta cadastrado!\n");
            continue;
        }
        printf("Nome da estacao: ");
        scanf(" %[^\n]", estacao_main.nome);
        fprintf(arquivo, "%d;%s\n",
                estacao_main.cod_estacao,
                estacao_main.nome);
    }
    fclose(arquivo);
}
void cadastrar_estilista()
{
    FILE *arquivo;
    struct estilista estilista_main;
    int quantidade, i;
    arquivo = fopen("Estilista.txt", "a");
    if (arquivo == NULL)
    {
        printf("\nErro ao abrir arquivo.");
        return;
    }
    printf("\nQuantos estilistas deseja cadastrar? ");
    scanf("%d", &quantidade);
    for (i = 0; i < quantidade; i++)
    {
        printf("\n--- ESTILISTA %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &estilista_main.cod_estilista);
        if (verificar_estilista(estilista_main.cod_estilista))
        {
            printf("Esse codigo ja esta cadastrado!\n");
            continue;
        }
        printf("Nome: ");
        scanf(" %[^\n]", estilista_main.nome);
        printf("Salario: ");
        scanf("%f", &estilista_main.salario);
        fprintf(arquivo, "%d;%s;%.2f\n",
                estilista_main.cod_estilista,
                estilista_main.nome,
                estilista_main.salario);
    }
    fclose(arquivo);
}
void cadastrar_roupa()
{
    FILE *arquivo;
    struct roupa roupa_main;
    int quantidade, i;
    arquivo = fopen("Roupa.txt", "a");
    if (arquivo == NULL)
    {
        printf("\nErro ao abrir arquivo.");
        return;
    }
    printf("\nQuantas roupas deseja cadastrar? ");
    scanf("%d", &quantidade);
    for (i = 0; i < quantidade; i++)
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
        fprintf(arquivo, "%d;%s;%d;%d;%d\n",
                roupa_main.cod_roupa,
                roupa_main.descricao,
                roupa_main.cod_estilista,
                roupa_main.cod_estacao,
                roupa_main.ano);
    }
    fclose(arquivo);
}
void relatorio_roupas()
{
    FILE *arquivo;
    struct roupa roupa_main;
    struct estacao estacao_main;
    char linha[300];
    char nome_estilista[50];
    int codigo, encontrou = 0;
    printf("\nDigite o codigo da estacao: ");
    scanf("%d", &codigo);
    arquivo = fopen("Roupa.txt", "r");
    if (arquivo == NULL)
    {
        printf("\nErro ao abrir arquivo de roupas.");
        return;
    }
    printf("\n--- ROUPAS DA ESTACAO %d ---\n", codigo);
    while (fgets(linha, 300, arquivo) != NULL)
    {
        sscanf(linha, "%d;%99[^;];%d;%d;%d",
               &roupa_main.cod_roupa,
               roupa_main.descricao,
               &roupa_main.cod_estilista,
               &roupa_main.cod_estacao,
               &roupa_main.ano);
        if (roupa_main.cod_estacao == codigo)
        {
            buscar_nome_estilista(roupa_main.cod_estilista,
                                  nome_estilista);

            printf("\nCodigo da roupa: %d\n", roupa_main.cod_roupa);
            printf("Descricao: %s\n", roupa_main.descricao);
            printf("Estilista: %s\n", nome_estilista);
            printf("Ano: %d\n", roupa_main.ano);

            encontrou = 1;
        }
    }
    fclose(arquivo);
    if (!encontrou)
        printf("\nNenhuma roupa cadastrada para essa estacao.\n");
}
int main()
{
    int opcao;
    while (opcao != 0)
    {
        printf("\n========== MENU ==========\n");
        printf("1 - Cadastrar estacoes\n");
        printf("2 - Cadastrar estilistas\n");
        printf("3 - Cadastrar roupas\n");
        printf("4 - Relatorio de roupas por estacao\n");
        printf("0 - Sair\n");
        printf("=========================\n");

        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        switch (opcao)
        {
            case 1:
                cadastrar_estacao();
                break;

            case 2:
                cadastrar_estilista();
                break;

            case 3:
                cadastrar_roupa();
                break;

            case 4:
                relatorio_roupas();
                break;

            case 0:
                printf("\nEncerrando programa...\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    }
    return 0;
}