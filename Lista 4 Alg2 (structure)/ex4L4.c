/*Crie uma estrutura representando uma hora. Essa estrutura deve conter os campos
hora, minuto e segundo. Agora, escreva um programa que leia um vetor de cinco
posições dessa estrutura e imprima a maior hora.*/
#include <stdio.h>
struct hora
{
    int hora;
    int minuto;
    int segundo;
};
int main()
{
    struct hora tempot[5];
    int i, maior = 0;
    for (i = 0; i < 5; i++)
    {
        printf("\nDigite o horario %d:\n", i + 1);
        printf("Hora: ");
        scanf("%d", &tempot[i].hora);
        printf("Minuto: ");
        scanf("%d", &tempot[i].minuto);
        printf("Segundo: ");
        scanf("%d", &tempot[i].segundo);
    }
    for (i = 1; i < 5; i++)
    {
        if (tempot[i].hora > tempot[maior].hora)
        {
            maior = i;
        }
        else if (tempot[i].hora == tempot[maior].hora)
        {
            if (tempot[i].minuto > tempot[maior].minuto)
            {
                maior = i;
            }
            else if (tempot[i].minuto == tempot[maior].minuto)
            {
                if (tempot[i].segundo > tempot[maior].segundo)
                {
                    maior = i;
                }
            }
        }
    }
    printf("\nMaior horario:%d:%d:%d\n",tempot[maior].hora,tempot[maior].minuto,tempot[maior].segundo);
    return 0;
}