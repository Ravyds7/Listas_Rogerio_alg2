/*Faça uma função que recebe por parâmetro o raio de uma esfera e calcule o seu
volume (v = 4/3.P .R3).*/
#include <stdio.h>
#define pi 3.14
float r;
float vtemp, vf;
float r3;
float vol (float r1)
{
    r3 = r1 * r1 *r1;
    vtemp = 4 * pi * r3;
    vf = vtemp / 3;
    return vf;
}
int main ()
{
    float vr;
    printf ("\nDigite o raio da esfera: ");
    scanf ("%f", &r);
    vr = vol (r);
    printf ("\nO volume sera %.2f", vr);
    return 0;
}