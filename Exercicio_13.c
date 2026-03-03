/*

========================================================
Questão 13
========================================================
Criar uma função que calcule e retorne o MAIOR entre
dois valores recebidos como parâmetro.
Um algoritmo para testar tal função deve ser criado.

*/

#include <stdio.h>

int maior_valor(int x, int y) {

    int maior_valor = x;

    if(y > maior_valor) {
        maior_valor = y;
        return maior_valor;
    } else {
        return maior_valor;
    }

}

int main(void) {

    int valor_um, valor_dois, teste_da_funcao;

    printf("Digite um valor: ");
    scanf("%d", &valor_um);

    printf("Digite um segundo valor: ");
    scanf("%d", &valor_dois);

    teste_da_funcao = maior_valor(valor_um, valor_dois);

    printf("O maior valor digitado foi: %d", teste_da_funcao);

    return 0;
}