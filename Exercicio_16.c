/*

========================================================
Questão 16
========================================================
Construa uma função que receba três valores, a, b e c,
retorne (passagem por referência) o MAIOR e o MENOR destes valores.

Deve ser criado um algoritmo para utilizar tal função lendo os três valores
e imprimindo o maior e o menor valor computado.

*/

#include <stdio.h>

void maior_valor_e_menor_valor(int a, int b, int c, int *maior_digitado, int *menor_digitado) {

    *maior_digitado = a;
    
    if(b > *maior_digitado) {
        *maior_digitado = b;
    } 
    
    if(c > *maior_digitado) {
        *maior_digitado = c;
    } 

    *menor_digitado = a;

    if(b < *menor_digitado) {
        *menor_digitado = b;
    }
    
    if(c < *menor_digitado) {
        *menor_digitado = c;
    } 

}

int main(void) {

    int valor_um, valor_dois, valor_tres, maior, menor;

    printf("Digite um primeiro valor inteiro qualquer: ");
    scanf("%d", &valor_um);

    printf("Digite um segundo valor inteiro qualquer: ");
    scanf("%d", &valor_dois);

    printf("Digite um terceiro valor inteiro qualquer: ");
    scanf("%d", &valor_tres);

    maior_valor_e_menor_valor(valor_um, valor_dois, valor_tres, &maior, &menor);

    printf("O maior valor digitado foi: %d\n", maior);
    printf("O menor valor digitado foi: %d", menor);

    return 0;
}