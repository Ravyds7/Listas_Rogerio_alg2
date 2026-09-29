/*Crie uma estrutura chamada Retângulo. Essa estrutura deverá conter o ponto superior
esquerdo e o ponto inferior direito do retângulo. Cada ponto é definido por uma
estrutura Ponto, a qual contém as posições X e Y. Faça um programa que declare e leia
uma estrutura Retângulo e exiba a área e o comprimento da diagonal e o perímetro
desse retângulo.*/
#include <stdio.h>
#include <math.h>
struct Ponto
{
    float x;
    float y;
};
struct Retangulo
{
    struct Ponto sup_esquerdo;
    struct Ponto inf_direito;
};
int main()
{
    struct Retangulo r;
    float larg, alt;
    float area, diagonal, perimetro;
    printf("Digite as coordenadas do ponto superior esquerdo:\n");
    printf("X:");
    scanf("%f", &r.sup_esquerdo.x);
    printf("Y:");
    scanf("%f", &r.sup_esquerdo.y);
    printf("\nDigite as coordenadas do ponto inferior direito:\n");
    printf("X:");
    scanf("%f", &r.inf_direito.x);
    printf("Y:");
    scanf("%f", &r.inf_direito.y);
    larg = r.inf_direito.x - r.sup_esquerdo.x;
    alt = r.sup_esquerdo.y - r.inf_direito.y;
    area = larg * alt;
    perimetro = 2 * (larg + alt);
    diagonal = sqrt((larg * larg) + (alt * alt));
    printf("\nArea, perimetro e diagonal:");
    printf("\nArea: %.2f", area);
    printf("\nDiagonal: %.2f", diagonal);
    printf("\nPerimetro: %.2f", perimetro);
    return 0;
}