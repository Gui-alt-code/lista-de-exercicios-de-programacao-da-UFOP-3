/*

========================================================
Questão 7
========================================================
Escreva uma função que receba dois números inteiros x e y. 
Essa função deve verificar se x é divisível por y. 

No caso positivo, a função deve retornar 1, 
caso contrário zero. 

Escreva também um algoritmo para testar tal função.

*/

#include <stdio.h>

int x_eh_divisivel_por_y(int x, int y) {

    if(x % y == 0) {
        return 1;
    } else {
        return 0;
    }

}

int main(void) {

    int numero_x, numero_y, teste_da_funcao;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero_x);

    printf("Digite um segundo número inteiro: ");
    scanf("%d", &numero_y);

    teste_da_funcao = x_eh_divisivel_por_y(numero_x, numero_y);

    if(teste_da_funcao == 1) {
        printf("%d é divisível por %d", numero_x, numero_y);
    } else {
        printf("%d não é divisível por %d", numero_x, numero_y);
    }

    return 0;
}