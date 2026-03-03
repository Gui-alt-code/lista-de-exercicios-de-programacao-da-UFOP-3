/*

========================================================
Questão 25
========================================================
Seja a série de Fibonacci:

1, 1, 2, 3, 5, 8, 13, 21, 34, 55, ...

que pode ser definida recursivamente por:

    Fib(n) = 1                    se n = 1 ou n = 2
    Fib(n) = Fib(n-1) + Fib(n-2)  se n > 2

Então escreva:

• Uma função recursiva que gere o termo de ordem n da série
  de Fibonacci.

• Um algoritmo que, utilizando a função definida acima,
  gere a série de Fibonacci até o termo de ordem 20.

*/

#include <stdio.h>

int Fibonacci(int n) {

    if(n == 1 || n == 2) {
        return 1;
    }

    return Fibonacci(n-1) + Fibonacci(n-2);

}

int main(void) {

    int valor_n, teste_da_funcao;
    printf("Digite um valor n: ");
    scanf("%d", &valor_n);

    teste_da_funcao = Fibonacci(valor_n);

    printf("O valor %d digitado equivale ao número %d na série fibonacci\n", valor_n, teste_da_funcao);

    printf("Série de Fibonacci até o termo de ordem 20: \n");

    for(int i = 1; i <= 20; i++) {
        teste_da_funcao = Fibonacci(i);
        printf("%d", teste_da_funcao);
    }

    return 0;
}