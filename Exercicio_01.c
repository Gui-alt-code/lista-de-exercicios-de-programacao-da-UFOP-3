/*
========================================================
Questão 1.
Escreva um procedimento que receba um número inteiro
e imprima o mês correspondente ao número. Por exemplo,
2 corresponde a "fevereiro". O procedimento deve mostrar
uma mensagem de erro caso o número recebido não faça sentido.
Gere também um algoritmo que leia um valor e chame o
procedimento criado.
========================================================
*/

#include <stdio.h>

void mes_correspondente(int n) {

    switch(n) {
        case 1:
            printf("Janeiro");
            break;
        case 2:
            printf("Fevereiro");
            break;
        case 3:
            printf("Março");
            break;
        case 4:
            printf("Abril");
            break;
        case 5:
            printf("Maio");
            break;
        case 6:
            printf("Junho");
            break;
        case 7:
            printf("Julho");
            break;
        case 8:
            printf("Agosto");
            break;
        case 9:
            printf("Setembro");
            break;
        case 10:
            printf("Outubro");
            break;
        case 11:
            printf("Novembro");
            break;
        case 12:
            printf("Dezembro");
            break;

        default:
            printf("Valor não reconhecido.");
            break;
    }

}

int main(void) {

    int valor_n;
    printf("Digite um valor compreendido entre 1 e 12: ");
    scanf("%d", &valor_n);
    mes_correspondente(valor_n);

    return 0;
}