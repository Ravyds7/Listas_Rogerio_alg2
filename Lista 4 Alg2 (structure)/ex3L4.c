/*Crie uma estrutura representando um aluno de uma disciplina. Essa estrutura deve
conter o número de matrícula do aluno, seu nome e as notas de três provas. Agora,
escreva um programa que leia os dados de cinco alunos e os armazene nessa estrutura.
Em seguida, exiba o nome e as notas do aluno que possui a maior média geral dentre os
cinco.*/
#include <stdio.h>
struct aluno
{
    int matricula;
    char nome[50];
    float notas[3];
};
int main()
{
    struct aluno alunos[5];
    float media, maiormedia = 0;
    int i, j, posicao;
    for (i = 0; i < 5; i++)
    {
        printf("\nAluno %d:", i + 1);
        printf("\nDigite a matricula:");
        scanf("%d", &alunos[i].matricula);
        printf("Digite o nome:");
        scanf(" %[^\n]", alunos[i].nome);
        for (j = 0; j < 3; j++)
        {
            printf("Digite a nota da prova %d: ", j + 1);
            scanf("%f", &alunos[i].notas[j]);
        }
        media = ((alunos[i].notas[0] + alunos[i].notas[1] + alunos[i].notas[2]) / 3);
        if (i == 0 || media > maiormedia)
        {
            maiormedia = media;
            posicao = i;
        }
    }
    printf("\nAluno com maior media:");
    printf("\nNome: %s", alunos[posicao].nome);
    printf("\nNota1: %.2f", alunos[posicao].notas[0]);
    printf("\nNota2: %.2f", alunos[posicao].notas[1]);
    printf("\nNota3: %.2f", alunos[posicao].notas[2]);
    printf("\nMedia: %.2f", maiormedia);
    return 0;
}
