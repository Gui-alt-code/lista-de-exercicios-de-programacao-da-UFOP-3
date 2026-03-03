/*

========================================================
Questão 18
========================================================
Construa uma função que receba cinco valores e determine
(retorne por passagem por referência) o 2º e o 4º maior valores dentre eles.

Construa também um algoritmo para ler tais valores, imprimir o resultado
obtido com a chamada da função.

*/

#include <stdio.h>
#include <stdlib.h>

void segundo_e_quarto_maiores_valores(int *valores, int *segundo_maior, int *quarto_maior) {

    int temp;

    for(int i = 0; i < 5 - 1; i++) {
        for(int j = 0; j < 5 - 1; j++) {
            if(valores[j] > valores[j+1]) {
                temp = valores[j];
                valores[j] = valores[j+1];
                valores[j+1] = temp;
            }
        }
    }

    *segundo_maior = valores[3];
    *quarto_maior = valores[1];

}


int main(void) {

    int *vetor = malloc(5 * sizeof(int));

    int segundo_maior_valor, quarto_maior_valor, teste_da_funcao;

    for(int i = 0; i < 5; i++) {
        printf("Digite o valor número %d: ", i+1);
        scanf("%d", &vetor[i]);
    }

    segundo_e_quarto_maiores_valores(vetor, &segundo_maior_valor, &quarto_maior_valor);
    printf("O segundo maior valor digitado foi: %d\n", segundo_maior_valor);
    printf("O quarto maior valor digitado foi: %d", quarto_maior_valor);

    free(vetor);

    return 0;
}