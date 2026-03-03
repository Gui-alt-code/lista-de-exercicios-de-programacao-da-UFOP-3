/*
========================================================
Questão 28
========================================================
O máximo divisor comum (MDC) de dois números inteiros x e y
pode ser calculado usando-se uma definição recursiva:

MDC(x, y) = MDC(x - y, y), se x > y
MDC(x, y) = MDC(y, x)
MDC(x, x) = x

Então, pede-se que seja criada uma função recursiva para
descrever tal definição.

Além disso, crie um algoritmo que leia dois valores inteiros
e utilize a função criada para calcular o MDC de x e y,
imprimindo o valor computado.
*/

#include <stdio.h>

int mdc(int x, int y) {

    if(x < 0) x = -x;
    if(y < 0) y = -y;

    if(x == 0) return y;
    if(y == 0) return x;

    if(x == y) {
        return x;
    }

    if(x > y) {
        return mdc(x - y, y);
    }

    return mdc(y, x);
}

int main(void) {

    int a, b, resultado;

    printf("Digite o primeiro valor: ");
    scanf("%d", &a);

    printf("Digite o segundo valor: ");
    scanf("%d", &b);

    resultado = mdc(a, b);

    printf("O MDC de %d e %d é: %d\n", a, b, resultado);

    return 0;
}