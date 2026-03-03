/*

========================================================
Questão 27
========================================================
Pode-se calcular o resto da divisão, MOD, de x por y,
dois números inteiros, usando-se a seguinte definição:

           { MOD(|x - |y||, |y|),   se |x| > |y|
MOD(x,y) = { |x|,                  se |x| < |y|
           { 0,                    se |x| = |y|

Então, pede-se que seja criada uma função recursiva para
descrever tal definição. A função deve retornar -1 caso
não seja possível realizar o cálculo.

Além disso, crie um algoritmo que leia os dois valores
inteiros e utilize a função criada para calcular o resto
da divisão de x por y, e imprima o valor computado.

*/

#include <stdio.h>
#include <stdlib.h>

int mod(int x, int y) {

    x = abs(x);
    y = abs(y);

    if(x > y) {
        return mod(x-y, y);
    } 

    if(x < y) {
        return x;
    }

    if(x == y) {
        return 0;
    }

    return -1;

}

int main(void) {

    int a, b, teste_da_funcao;

    printf("Digite um primeiro valor: ");
    scanf("%d", &a);

    printf("Digite um segundo valor: ");
    scanf("%d", &b);

    teste_da_funcao = mod(a, b);

    if(teste_da_funcao == -1) {
        printf("Infelizmente, não foi possível realizar o cálculo do resto da divisão.");
    } else {
        printf("O resto da divisão dos números %d e %d é igual a %d.", a, b, teste_da_funcao);
    }

    return 0;
}