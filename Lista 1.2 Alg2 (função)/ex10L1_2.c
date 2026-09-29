/*Escreva uma função que receba dois valores numéricos e um símbolo. Esse símbolo
representará a operação que se deseja efetuar com os números. Assim, se o símbolo
for “ + ” , deverá ser realizada uma adição, se for “−”, uma subtração, se for “/”, uma
divisão, e, se for “*”, será efetuada uma multiplicação. Retorne o resultado da
operação para o programa principal.*/
#include <stdio.h>
int num_operacoes (float n1, float n2, char operacao)
{
    float resultado;
    if (operacao == '+')
    {
        resultado = n1 + n2;
        printf ("\n%.2f + %.2f = %.2f", n1, n2, resultado );
    }
    else if (operacao == '-')
    {
        resultado = n1 - n2;
        printf ("\n%.2f - %.2f = %.2f", n1, n2, resultado );        
    }
    else if (operacao == '/')
    {
        resultado = n1 / n2;
        printf ("\n%.2f / %.2f = %.2f", n1, n2, resultado );
    }
    else if (operacao == '*')
    {
        resultado = n1 * n2;
        printf ("\n%.2f * %.2f = %.2f", n1, n2, resultado );
    }
    else 
    {
        printf ("\nOPERACAO INVALIDA." );
    }
}
int main()
{
    float num1, num2;
    char op;
    printf ("\nDigite um numero:");
    scanf ("%f", &num1);
    printf ("\nDigite outro numero:");
    scanf ("%f", &num2);
    printf ("\nDigite a operacao desejada (+, -, / ou *):");
    scanf (" %c", &op);
    num_operacoes (num1, num2, op);
}