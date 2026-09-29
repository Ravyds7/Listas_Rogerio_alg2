/*Implemente um programa que leia o nome, a idade e o endereço de uma pessoa e
armazene esses dados em uma estrutura. Em seguida, imprima na tela os dados da
estrutura lida.*/
#include <stdio.h>
struct pessoa
{
    char nome[50];
    int idade;
    char endereco[100];
};
int main()
{
    struct pessoa p;
    printf("Digite o nome:");
    scanf(" %[^\n]", p.nome);
    printf("Digite a idade:");
    scanf("%d", &p.idade);
    printf("Digite o endereco:");
    scanf(" %[^\n]", p.endereco);
    printf("\n--- Dados da Pessoa ---\n");
    printf("Nome: %s\n", p.nome);
    printf("Idade: %d anos\n", p.idade);
    printf("Endereco: %s\n", p.endereco);
    return 0;
}