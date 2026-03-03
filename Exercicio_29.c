/*
========================================================
Questão 29
========================================================
O fatorial de um número n, inteiro e positivo,
pode ser definido recursivamente:

n! = 1            se n = 0
n! = n.(n - 1)!   se n ≥ 1

Então, pede-se que seja criada uma função recursiva que
calcule o fatorial de um número n. A função deve retornar
-1 caso não seja possível calcular o fatorial.

Além disso, crie um algoritmo que leia um valor, utilize
a função criada para calcular o fatorial e imprima o
valor computado.
*/

#include <stdio.h>

int fatorial(int n) {

    if(n < 0) {
        return -1;
    }

    if(n == 0) {
        return 1;
    }

    return n * fatorial(n - 1);
}

int main(void) {

    int numero, resultado;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    resultado = fatorial(numero);

    if(resultado == -1) {
        printf("Não é possível calcular o fatorial de número negativo.\n");
    } else {
        printf("O fatorial de %d é: %d\n", numero, resultado);
    }

    return 0;
}