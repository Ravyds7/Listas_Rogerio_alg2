/*Escreva um programa que contenha duas variáveis inteiras. Compare seus endereços
e exiba o maior endereço.*/
#include <stdio.h>
int main (){
    int a = 6, b = 7;
    int *pa, *pb;
    pa = &a;
    pb = &b;
    printf ("\nA: %p", &pa);
    printf ("\nB: %p", &pb);

    if (&a > &b)
    {
        printf ("\nO endereco A: %p eh maior", &pa);
    }
    else 
    {
        printf ("\nO endereco B: %p eh maior", &pb);
    }
}