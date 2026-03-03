/*

========================================================
Questão 26
========================================================
Pode-se calcular o quociente da divisão, DIV, de x por y,
dois números inteiros, usando-se a seguinte definição:

            { 1 + Div(|x| - |y|, |y|)   se |x| > |y|
Div(x, y) = { 0                         se |x| < |y|
            { 1                         se |x| = |y|

Então, pede-se que seja criada uma função recursiva para
descrever tal definição. A função deve retornar -1 caso não
seja possível realizar o cálculo.

Além disso, crie um algoritmo que leia os dois valores
inteiros e utilize a função criada para calcular o resto
da divisão de x por y, e imprima o valor computado.

*/

#include <stdio.h>

int quociente_da_divisao(int a, int b) {

    if(b == 0) {
        return -1;
    }

    if(a == b) {
        return 1;
    }

    if(a < b) {
        return 0;
    }

    return 1 + quociente_da_divisao(a - b, b);

}

int main(void) {

    int x, y, teste_da_funcao;

    printf("Digite um primeiro valor: ");
    scanf("%d", &x);

    printf("Digite um segundo valor: ");
    scanf("%d", &y);

    teste_da_funcao = quociente_da_divisao(x, y);

    if(teste_da_funcao == -1) {
        printf("Infelizmente, não foi possível realizar o cálculo da divisão");
    } else {
        printf("O quociente da divisão, DIV, de %d por %d é igual: %d", x, y, teste_da_funcao);
    }

}