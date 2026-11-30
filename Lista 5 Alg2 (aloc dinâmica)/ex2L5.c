/*Crie uma estrutura representando um aluno de uma disciplina. Essa estrutura deve
conter o número de matrícula do aluno, seu nome e as notas de três provas. Escreva um
programa que mostre o tamanho em byte dessa estrutura.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct aluno
{
    int matricula_aluno;
    char nome[100]; 
    float nota1;
    float nota2;
    float nota3;
};
int main ()
{
    struct aluno tamanho;
    tamanho.matricula_aluno = 67;
    strcpy(tamanho.nome, "Matheus Bachiegga");
    tamanho.nota1 = 6.7;
    tamanho.nota2 = 10.0;
    tamanho.nota3 = 4.2;
    printf ("\nTamanho da Struct: %d", sizeof (struct aluno));
return 0;
}