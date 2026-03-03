/*

========================================================
Questão 4
========================================================
Escreva um procedimento que receba um número arábico
inteiro e imprima o correspondente número em romano.

Por exemplo:
5 -> V

A função deve ser capaz de gerar o número romano
para os 50 primeiros inteiros.

Uma mensagem de erro deve ser mostrada caso
um número fora dessa faixa seja recebido.

Crie também um algoritmo que leia um valor inteiro
e chame o procedimento criado acima para a
impressão do número romano.

*/

#include <stdio.h>

void numero_correspondente_romano(int n) {

    if(n > 50 || n < 1) {
        printf("O número digitado se encontra fora da faixa estabelecida, teste o código novamente com outro valor.");
    } else {

        int vetor_de_inteiros[] = {50, 40, 10, 9, 5, 4, 1};
        char *vetor_de_simbolos[] = {"L", "XL", "X", "IX", "V", "IV", "I"};

        for(int i = 0; i < 7; i++) {
            
            while(n >= vetor_de_inteiros[i]) {
                
                n = n - vetor_de_inteiros[i];
                printf("%s", vetor_de_simbolos[i]);
            
            }
        }
    }
}

int main(void) {

    int numero_arabico_inteiro;
    printf("Digite um número compreendido entre 1 e 50: ");
    scanf("%d", &numero_arabico_inteiro);

    numero_correspondente_romano(numero_arabico_inteiro);

    return 0;
}