/*

========================================================
Questão 11
========================================================
Criar uma função que calcule e retorne o número de
arranjos de n elementos p a p.

A fórmula do arranjo é a seguinte:

            n!
A(n,p) =  --------
          (n - p)!

Caso não seja capaz de calcular tal arranjo,
a função deve retornar -1.

Um algoritmo para testar tal função também deve ser escrito.

*/

#include <stdio.h>

int numero_de_arranjos(int n, int p) {

    int calculo_de_n = 1;
    int calculo_de_n_menos_p = 1; 
    int calculo_divisao;

    if(n == 0) {
        n = 1;
    } 
    
    if(n < 1) {
        return -1;
    }

    if(p == 0) {
        p = 1;
    }

    if(p < 1) {
        return -1;
    }

    if(p > n) {
        return -1;
    }

    for(int i = 1; i <= n; i++) {
        calculo_de_n = calculo_de_n * i;
    }

    calculo_de_n_menos_p = n - p;
    int valor_iniciador_de_n_menos_p = 1;
    
    /*
    
    Eu não posso usar a mesma variável ao mesmo tempo como limite do fatorial e como acumulador do resultado, porque ao modificá-la eu passo a perder o valor correto que deveria servir de referência.

    */

    for(int i = 1; i <= calculo_de_n_menos_p; i++) {
        valor_iniciador_de_n_menos_p = valor_iniciador_de_n_menos_p * i;
    }

    calculo_divisao = calculo_de_n / valor_iniciador_de_n_menos_p;
    
    return calculo_divisao;

}

int main(void) {

    int numero_n, numero_p, teste_da_funcao;

    printf("Digite um número n qualquer: ");
    scanf("%d", &numero_n);

    printf("Digite um número p qualquer: ");
    scanf("%d", &numero_p);

    teste_da_funcao = numero_de_arranjos(numero_n, numero_p);

    if(teste_da_funcao == -1) {
        printf("Não foi possível realizar o cálculo do arranjo: ");
    } else {
        printf("%d", teste_da_funcao);
    }

    return 0;
}