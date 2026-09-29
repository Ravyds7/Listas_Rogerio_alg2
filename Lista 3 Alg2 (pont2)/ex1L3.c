/*Crie um programa usando ponteiros.
-Implemente uma função chamada calcular_esfera que receba o raio de uma
esfera e devolva sua área e seu volume.
-Assinatura sugerida: void calcular_esfera(float raio, float *area, float *volume);
-Na main, peça ao usuário o raio, chame a função e imprima os resultados.
(Fórmulas: Área = 4 * PI * R² | Volume = (4/3) * PI * R³).*/
#include <stdio.h>
#include <math.h>
#define pi 3.14
void calcular_esfera (float raio, float *area, float *volume)
{
    *area = ((4 * pi) * (pow (raio, 2)));
    *volume = ((4 * pi * (pow (raio, 3))) / 3);
}
int main ()
{
    float area, volume;
    float *areap, *volumep;
    areap = &area;
    volumep = &volume;
    float r;
    printf ("\nDigite o Valor do raio da esfera:");
    scanf ("%f", &r);
    calcular_esfera (r, areap, volumep);
    printf ("\nArea da esfera: %.2f", area);
    printf ("\nVolume da esfera: %.2f", volume);
}