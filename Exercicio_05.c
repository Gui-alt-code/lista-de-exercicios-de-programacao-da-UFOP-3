/*

========================================================
Questão 5
========================================================
Escreva um procedimento que receba um número natural
e imprima os três primeiros caracteres do dia da semana
correspondente ao número.

Por exemplo:
7 -> SAB

O procedimento deve mostrar uma mensagem de erro
caso o número recebido não corresponda a um dia da semana.

Gere também um algoritmo que utilize esse procedimento,
chamando-o, mas antes lendo um valor para passagem
de parâmetro.

*/

#include <stdio.h>

void dia_da_semana(int n) {

    switch (n) {

        case 1:
            printf("DOM");
            break;
        case 2:
            printf("SEG");
            break;
        case 3:
            printf("TER");
            break;
        case 4:
            printf("QUA");
            break;
        case 5:
            printf("QUI");
            break;
        case 6:
            printf("SEX");
            break;
        case 7:
            printf("SAB");
            break;
        
        default:
            printf("O número não reconhecido, teste outro valor.");
            break;
    }

}


int main(void) {

    int valor_qualquer;
    printf("Digite um valor qualquer compreendido entre 1 e 7: ");
    scanf("%d", &valor_qualquer);

    dia_da_semana(valor_qualquer);

    return 0;
}