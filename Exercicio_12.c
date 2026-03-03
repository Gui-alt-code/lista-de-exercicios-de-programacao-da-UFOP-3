/*

========================================================
Questão 12
========================================================
Criar uma função que calcule e retorne o número de
combinações de n elementos p a p.

A fórmula de combinação é a seguinte:

            n!
C(n,p) =  -----------
          p! (n - p)!

Caso não seja capaz de calcular tal combinação,
a função deve retornar -1.

Um algoritmo para testar tal função também deve ser escrito.


*/

#include <stdio.h>

int combinacao(int n, int p) {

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

    int valor_de_n = 1;
    int valor_de_p = 1;
    int subtracao_de_n_e_p = n - p;
    int valor_de_n_e_p = 1;
    int calculo_da_combinacao;

    for(int i = 1; i <= p; i++) {
        valor_de_p = valor_de_p * i;
    }

    for(int i = 1; i <= n; i++) {
        valor_de_n = valor_de_n * i;
    }

    for(int i = 1; i <= subtracao_de_n_e_p; i++) {
        valor_de_n_e_p = valor_de_n_e_p * i;
    }

    calculo_da_combinacao = valor_de_n / (valor_de_p * valor_de_n_e_p);

    return calculo_da_combinacao;

}

int main(void) {

    int valor_n, valor_p, teste_da_funcao;

    printf("Digite um valor inteiro n qualquer: ");
    scanf("%d", &valor_n);

    printf("Digite um valor inteiro p qualquer: ");
    scanf("%d", &valor_p);

    teste_da_funcao = combinacao(valor_n, valor_p);

    if(teste_da_funcao == -1) {
        printf("Infelizmente, não foi possível realizar o cálculo da combinação");
    } else {
        printf("%d", teste_da_funcao);
    }

    return 0;
}