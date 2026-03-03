/*

========================================================
Questão 10
========================================================
Um número é dito ser capicua quando lido da esquerda
para a direita é o mesmo que quando lido da direita
para a esquerda. O ano 2002, por exemplo, é capicua.

Então, elabore uma função para verificar se um número
possui essa característica.

Caso o número seja capicua, a função deve retornar 1
e 0 em caso contrário.

Escreva também um algoritmo para testar tal função.

*/

#include <stdio.h>
#include <stdlib.h>

int capicua(int *numero, int *tamanho) {

    for(int i = 0; i < *tamanho; i++) {
        if(numero[i] != numero[*tamanho - i - 1]) {
            return 0;
        }
    }        
    return 1;
}

int main(void) {

    int tamanho_n, teste_da_funcao;
    printf("Digite a quantidade de caracteres que o ano escolhido por você apresenta: ");
    scanf("%d", &tamanho_n);

    int *vetor = malloc(tamanho_n * (sizeof(int)));

    for(int i = 0; i < tamanho_n; i++) {
        printf("Digite o caractere %d do ano escolhido por você: ", i);
        scanf("%d", &vetor[i]);
    }

    teste_da_funcao = capicua(vetor, &tamanho_n);

    if(teste_da_funcao == 1) {
        printf("O número digitado se trata de um número capicua");
    } else {
        printf("O número digitado não se trata de um número capicua");
    }

    free(vetor);

    return 0;
}