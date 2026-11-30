/*Faça um programa que altere um recebimento de um cliente, ou seja, o usuário
informa o número do documento e o número do cliente e faz as alterações desejadas.*/
#include <stdio.h>
struct recebimentos
{
    int cod_cliente;
    int num_doc;
    float valor_doc;
    char data_emissao[11];
    char data_vencimento[11];
};

int main()
{
    FILE *f_recebimentos, *f_temp;
    struct recebimentos recebimentos_main;
    int codigo_alterar;
    int documento_alterar;
    int codigo;
    int documento;
    int encontrado = 0;
    int i, j;
    char linhas[5][200];
    f_recebimentos = fopen("Recebimentos.txt", "r");
    if (f_recebimentos == NULL)
    {
        printf("\nErro ao abrir o arquivo de recebimentos.");
        return 1;
    }
    f_temp = fopen("TempRecebimentos.txt", "w");
    if (f_temp == NULL)
    {
        printf("\nErro ao criar arquivo temporario.");
        fclose(f_recebimentos);
        return 1;
    }
    printf("\nDigite o codigo do cliente: ");
    scanf("%d", &codigo_alterar);
    printf("\nDigite o numero do documento que deseja alterar: ");
    scanf("%d", &documento_alterar);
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
                if (sscanf(linhas[1],
                    "Numero do documento do cliente:%d",
                    &documento) == 1)
                {
                    if (codigo == codigo_alterar &&
                        documento == documento_alterar)
                    {
                        encontrado = 1;
                        printf("\n--- NOVOS DADOS DO RECEBIMENTO ---");
                        recebimentos_main.cod_cliente = codigo;
                        recebimentos_main.num_doc = documento;
                        printf("\nDigite o novo valor a receber: ");
                        scanf("%f", &recebimentos_main.valor_doc);
                        printf("\nDigite a nova data de emissao: ");
                        scanf(" %[^\n]", recebimentos_main.data_emissao);
                        printf("\nDigite a nova data de vencimento: ");
                        scanf(" %[^\n]", recebimentos_main.data_vencimento);
                        fprintf(f_temp,
                            "---DADOS DE RECEBIMENTO DO CLIENTE %d: ---\n",
                            recebimentos_main.cod_cliente);

                        fprintf(f_temp,
                            "Numero do documento do cliente:%d\n",
                            recebimentos_main.num_doc);

                        fprintf(f_temp,
                            "Valor a receber do cliente:%.2f\n",
                            recebimentos_main.valor_doc);

                        fprintf(f_temp,
                            "Data de emissao:%s\n",
                            recebimentos_main.data_emissao);

                        fprintf(f_temp,
                            "Data de vencimento:%s\n",
                            recebimentos_main.data_vencimento);
                    }
                    else
                    {
                        for (j = 0; j < 5; j++)
                        {
                            fprintf(f_temp, "%s", linhas[j]);
                        }
                    }
                }
                else
                {
                    for (j = 0; j < 5; j++)
                    {
                        fprintf(f_temp, "%s", linhas[j]);
                    }
                }
            }
            else
            {
                for (j = 0; j < 5; j++)
                {
                    fprintf(f_temp, "%s", linhas[j]);
                }
            }
        }
    }
    fclose(f_recebimentos);
    fclose(f_temp);
    if (encontrado == 0)
    {
        remove("TempRecebimentos.txt");
        printf("\nRECEBIMENTO NAO ENCONTRADO.");
        return 0;
    }
    remove("Recebimentos.txt");
    rename("TempRecebimentos.txt", "Recebimentos.txt");
    printf("\nRECEBIMENTO ALTERADO COM SUCESSO.");
    return 0;
}