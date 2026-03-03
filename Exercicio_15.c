/*

========================================================
Questão 15
========================================================
Construa uma função que efetue a TROCA dos valores
de a por b, recebidos como parâmetro. Ou seja, essa
função deve substituir o valor de a pelo de b,
reciprocamente.

Crie também um algoritmo que leia dois valores quaisquer
e imprima os valores após a chamada da função TROCA.

*/

#include <stdio.h>

void troca_de_valores(int *a, int *b) {

    int temp = *a;
    *a = *b;
    *b = temp;

}

int main(void) {

    int primeiro_valor, segundo_valor, teste_da_funcao;

    printf("Digite um primeiro valor: ");
    scanf("%d", &primeiro_valor);

    printf("Digite um segundo valor: ");
    scanf("%d", &segundo_valor);

    printf("Valores antes da troca: \n");
    printf("Primeiro valor: %d\n", primeiro_valor);
    printf("Segundo valor: %d\n", segundo_valor);

    troca_de_valores(&primeiro_valor, &segundo_valor);

    printf("Valores depois da troca: \n");
    printf("Primeiro valor: %d\n", primeiro_valor);
    printf("Segundo valor: %d", segundo_valor);

    return 0;
}