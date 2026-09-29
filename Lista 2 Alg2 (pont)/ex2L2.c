/*Escreva um programa que contenha duas variáveis inteiras. Leia essas variáveis do
teclado. Em seguida, compare seus endereços e exiba o conteúdo do maior endereço.*/
#include <stdio.h>
int main (){
    int a, b;
    int *pa, *pb;
    printf ("\nDigite um valor para A:");
    scanf ("%d", &a);
    printf ("\nDigite um valor para B:");
    scanf ("%d", &b);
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
    return 0;
}