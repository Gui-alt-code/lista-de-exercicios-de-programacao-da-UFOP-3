/*

========================================================
Questão 17
========================================================
Construa uma função que receba dois valores inteiros a e b,
retorne (passagem por referência) o quociente (div) e o resto da divisão (mod)
de a por b.

A função deve retornar -1 caso não seja possível realizar as operações
e 0 caso seja possível.

Um algoritmo para utilizar tal função deve ser criado, tratando o retorno da função.

*/

#include <stdio.h>

int valor_do_quociente_e_do_resto(int a, int b, int *div, int *mod) {

    if(b == 0) {

        return -1;

    } else {

        *div = a / b;
        *mod = a % b;
        return 0;

    }
}

int main(void) {

    int valor_um, valor_dois, quociente, resto, teste_da_funcao;

    printf("Digite um primeiro valor: ");
    scanf("%d", &valor_um);

    printf("Digite um segundo valor: ");
    scanf("%d", &valor_dois);

    teste_da_funcao = valor_do_quociente_e_do_resto(valor_um, valor_dois, &quociente, &resto);

    if(teste_da_funcao == -1) {
        printf("Infelizmente, não foi possível realizar a operação de divisão.");
    } else {
        printf("Felizmente, foi possível realizar a operação de divisão. Ademais, os valores do quociente e o resto da divisão são, respectivamente, %d e %d", quociente, resto);
    }
    return 0;
}