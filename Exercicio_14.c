/*

========================================================
Questão 14
========================================================
Criar uma função que verifique quantas vezes um número
inteiro x é divisível por um número inteiro y.
A função deve retornar -1 caso não seja possível calcular.
Escreva também um algoritmo para testar tal função.

*/

#include <stdio.h>

int quantidade_de_vezes_que_um_numero_eh_divisivel(int x, int y) {

    int contador = 0;

    if(y == 0) {
        return -1;
    }

    while(x % y == 0) {
        x = x / y;
        contador++;
    }

    return contador;

}


int main(void) {

    int valor_x, valor_y, teste_da_funcao;

    printf("Digite um valor: ");
    scanf("%d", &valor_x);

    printf("Digite um segundo valor: ");
    scanf("%d", &valor_y);

    teste_da_funcao = quantidade_de_vezes_que_um_numero_eh_divisivel(valor_x, valor_y);

    if(teste_da_funcao == -1) {
        printf("Infelizmente, não foi possível realizar a operação.");
    } else {
        printf("O número %d é divisível %d vezes por %d.", valor_x, teste_da_funcao, valor_y);
    }

    return 0;
}