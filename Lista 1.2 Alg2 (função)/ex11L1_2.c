/*Escreva um procedimento que recebes 3 valores reais X, Y e Z e que verifique se esses
valores podem ser os comprimentos dos lados de um triângulo e, neste caso, retornar
qual o tipo de triângulo formado. Para que X, Y e Z formem um triângulo é necessário
que a seguinte propriedade seja satisfeita: o comprimento de cada lado de um
triângulo é menor do que a soma do comprimento dos outros dois lados. O
procedimento deve identificar o tipo de triângulo formado observando as seguintes
definições:
a. Triângulo Equilátero: os comprimentos dos 3 lados são iguais.
b. Triângulo Isósceles: os comprimentos de 2 lados são iguais.
c. Triângulo Escaleno: os comprimentos dos 3 lados são diferentes.*/
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main ()
  {
  int l1;
  int l2;
  int l3;
  printf ("\nDigite os valores dos lados do seu triangulo (ex:10 10 10):\n ");
  scanf("%d %d %d", &l1, &l2, &l3);
  if((((l1 > abs(l2 - l3)) && (l1 < l2 + l3)) || ((l2 > abs(l1 - l3)) && (l2 < l1 + l3))) || (((l3 > abs(l1 - l2)) && (l3 < l1 + l2))))
    {
    printf("\nEsse e um triangulo");
    if ((l1 == l2) && (l1 == l3))
      {
      printf("equilatero\n");
      }
    if (((l1 != l2) && (l1 != l3)) && ((l2 != l3)))
      {
      printf("escaleno\n");
      }
    if ((((l1 == l2) && (l1 != l3)) || ((l1 == l3) && (l1 != l2))) || (((l2 == l3) && (l2 != l1))))
      {
      printf("isosceles\n");
      }
    }
  else
    {
    printf ("\n Isso nao e um triangulo\n");
    }
}