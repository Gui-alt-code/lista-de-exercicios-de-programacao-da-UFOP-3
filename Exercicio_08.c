/*

========================================================
Questão 8
========================================================
Um número é dito ser regular caso sua decomposição em 
fatores primos apresenta apenas potências de 2, 3 e 5. 

Faça uma função que verifique se um número é 
regular (retorne 1) ou não (retorne 0). 

Escreva também um algoritmo para testar tal função.

*/

#include <stdio.h>

int numero_regular(int n) {

    if(n <= 0) {
        return 0;
    } else {

        while(n % 2 == 0) {
            n = n / 2;
        }

        while(n % 3 == 0) {
            n = n / 3;
        }

        while(n % 5 == 0) {
            n = n / 5;
        }

        if(n == 1) {
            return 1;
        } else {
            return 0;
        }
    }
}

int main(void) {

    int numero_qualquer, teste_da_funcao;
    printf("Digite um número inteiro qualquer: ");
    scanf("%d", &numero_qualquer);

    teste_da_funcao = numero_regular(numero_qualquer);

    if(teste_da_funcao == 1) {
        printf("O número %d trata-se de um número regular", numero_qualquer);
    } else {
        printf("O número %d não se trata de um número regular", numero_qualquer);
    }

    return 0;
}