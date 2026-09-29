/*Crie uma estrutura representando um atleta. Essa estrutura deve conter o nome do
atleta, seu esporte, idade e altura. Agora, escreva um programa que leia os dados de
cinco atletas. Calcule e exiba os nomes do atleta mais alto e do mais velho.*/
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
    struct atleta atletas[5];
    int i;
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
    printf("\nResultados:");
    printf("\nAtleta mais alto:%s", atletas[maisalto].nome);
    printf(", altura: %.2f metros", atletas[maisalto].altura);
    printf("\nAtleta mais velho:%s", atletas[maisvelho].nome);
    printf(", idade:%d anos", atletas[maisvelho].idade);
    return 0;
}