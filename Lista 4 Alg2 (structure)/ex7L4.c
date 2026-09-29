/*Usando a estrutura “atleta” do exercício anterior, escreva um programa que leia os
dados de cinco atletas e os exiba por ordem de idade, do mais velho para o mais novo.*/
#include <stdio.h>
struct atleta
{
    char nome[50];
    char esporte[50];
    int idade;
    float altura;
};
int main()
{
    struct atleta atletas[5], temp;
    int i, j;
    int maisalto = 0, maisvelho = 0;

    for (i = 0; i < 5; i++)
    {
        printf("\nAtleta %d:", i + 1);
        printf("\nDigite o nome:");
        scanf(" %[^\n]", atletas[i].nome);
        printf("\nDigite o esporte:");
        scanf(" %[^\n]", atletas[i].esporte);
        printf("\nDigite a idade: ");
        scanf("%d", &atletas[i].idade);
        printf("\nDigite a altura (em metros): ");
        scanf("%f", &atletas[i].altura);
    }
    for (i = 1; i < 5; i++)
    {
        if (atletas[i].altura > atletas[maisalto].altura)
        {
            maisalto = i;
        }
        if (atletas[i].idade > atletas[maisvelho].idade)
        {
            maisvelho = i;
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4 - i; j++)
        {
            if (atletas[j].idade < atletas[j + 1].idade)
            {
                temp = atletas[j];
                atletas[j] = atletas[j + 1];
                atletas[j + 1] = temp;
            }
        }
    }
    printf("\nAtletas por idade:");
    for (i = 0; i < 5; i++)
    {
        printf("\nNome: %s\n", atletas[i].nome);
        printf("Esporte: %s\n", atletas[i].esporte);
        printf("Idade: %d anos\n", atletas[i].idade);
        printf("Altura: %.2f metros\n", atletas[i].altura);
    }
    return 0;
} 