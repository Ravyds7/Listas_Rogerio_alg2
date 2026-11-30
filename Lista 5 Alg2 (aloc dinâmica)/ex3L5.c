/*Crie uma estrutura chamada Cadastro. Essa estrutura deve conter o nome, a idade e o
endereço de uma pessoa. Agora, escreva uma função que receba um inteiro positivo N e
retorne o ponteiro para um vetor de tamanho N, alocado dinamicamente, dessa
estrutura. Solicite também que o usuário digite os dados desse vetor dentro da função.*/
#include <stdio.h>
#include <stdlib.h>
struct Cadastro
{
    char nome[100];
    int idade;
    char endereco[200];
};
struct Cadastro* cadastrar(int n)
{
    struct Cadastro *vetor;
    vetor = calloc(n, sizeof(struct Cadastro));
    if (vetor == NULL)
    {
        return NULL;
    }
    for (int i = 0; i < n; i++)
    {
        printf("\nCadastro %d:", i + 1);
        printf("Nome:");
        scanf(" %[^\n]", vetor[i].nome);
        printf("Idade:");
        scanf("%d", &vetor[i].idade);
        printf("Endereco:");
        scanf(" %[^\n]", vetor[i].endereco);
    }
    return vetor;
}
int main()
{
    int n;
    struct Cadastro *cadastromain;
    printf("\nDigite a quantidade de cadastros:");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("\nNUMERO INVALIDO.");
    }
    cadastromain = cadastrar(n);
    if (cadastromain == NULL)
    {
        printf("\nNUMERO INVALIDO.");
    }
    else if ((n > 0) && (cadastromain != NULL))   
    {
        printf("\n---Dados cadastrados---\n");
        for (int i = 0; i < n; i++)
        {
            printf("\nPessoa:%d", i + 1);
            printf("\nNome:%s", cadastromain[i].nome);
            printf("\nIdade:%d", cadastromain[i].idade);
            printf("\nEndereco:%s", cadastromain[i].endereco);
        }
    }
    free(cadastromain);
    return 0;
}