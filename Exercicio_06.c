/*

========================================================
Questão 6
========================================================
Escreva uma função que receba um número inteiro.

Esta função deve verificar se tal número é primo.

No caso positivo, a função deve retornar 1,
caso contrário, zero.

Escreva também um algoritmo para testar tal função.
========================================================

*/

#include <stdio.h>

int teste_para_confirmar_se_um_numero_eh_primo(int n) {

    int divisores = 0;

    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {
            divisores++;
        }
    }

    if(divisores == 2) {
        return 1;
    } else {
        return 0;
    }

}

int main(void) {

    int numero_n_qualquer, teste_da_funcao;
    printf("Digite um número inteiro qualquer: ");
    scanf("%d", &numero_n_qualquer);

    teste_da_funcao = teste_para_confirmar_se_um_numero_eh_primo(numero_n_qualquer);

    if(teste_da_funcao == 1) {
        printf("O número %d se trata de um número primo.", numero_n_qualquer);
    } else {
        printf("O número %d não se trata de um número primo.", numero_n_qualquer);   
    }

    return 0;
}