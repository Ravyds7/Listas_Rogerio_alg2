/*Faça um procedimento que recebe por parâmetro o tempo de duração de uma fábrica
expressa em segundos e imprima esse tempo em horas, minutos e segundos.*/
#include <stdio.h>  
int h = 0, min = 0, sec = 0;
int temp_dur(int ts)
{
    int rest, nt;
    int i;
    while (ts != 0)
    {
        if (ts >= 3600)
        {
            h++;
            ts = ts - 3600;
        }
        else if (ts >= 60)
        {
            min++;
            ts = ts - 60;
        }
        else
        {
            sec = ts;
            ts = ts - sec;
        }
    }
    printf ("%d hora(s) %d minuto(s) %d segundo(s)", h, min, sec);

}
int main ()
{
    int seg;
    printf ("\nDigite a quantidade de segundos:");
    scanf ("%d", &seg);
    temp_dur (seg);

}