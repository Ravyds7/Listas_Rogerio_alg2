/*Implemente uma função recursiva 'potencia(base, expoente)' para calcular a^b para 
expoentes inteiros >= 0 sem utilizar o operador de potência '**'.*/
#include <stdio.h>
int potencia (int base, int expoente)
{
    if (expoente == 1)
    {
        return base;
    }
    return base * potencia (base, expoente -1);
}
int main ()
{
    int base;
    int expoente;
    int result;
    printf ("\nDigite a base do seu numero:");
    scanf ("%d", &base);
    printf ("\nDigite o expoente do seu numero:");
    scanf ("%d", &expoente);
    result = potencia (base, expoente);
    printf ("\n%d elevado a %d = %d", base, expoente, result);
    return 0;
}