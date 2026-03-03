/*

========================================================
Questão 2.
Escreva um procedimento que receba um número inteiro e o
imprima na forma extensa. Por exemplo para a saída deve
imprimir "Um". A função deve ser capaz de gerar o extenso
dos números de 0 até 10, inclusive. Caso um número não
compatível seja recebido o procedimento deve mostrar
uma mensagem de erro. Crie também um algoritmo que leia
um valor inteiro e chame o procedimento criado acima para
a impressão do número extenso.
========================================================

*/

#include <stdio.h>

void forma_extensa_de_um_numero(int n) {
    switch (n) {

        case 0:
            printf("Zero");
            break;
        case 1:
            printf("Um");
            break;
        case 2:
            printf("Dois");
            break;
        case 3:
            printf("Três");
            break;
        case 4:
            printf("Quatro");
            break;
        case 5:
            printf("Cinco");
            break;
        case 6:
            printf("Seis");
            break;
        case 7:
            printf("Sete");
            break;
        case 8:
            printf("Oito");
            break;
        case 9:
            printf("Nove");
            break;
        case 10:
            printf("Dez");
            break;
        
        default:
            printf("Valor não reconhecido");
        
    }
}

int main(void) {

    int valor_n_qualquer;
    printf("Digite um valor compreendido entre 0 e 10: ");
    scanf("%d", &valor_n_qualquer);

    forma_extensa_de_um_numero(valor_n_qualquer);

    return 0;
}