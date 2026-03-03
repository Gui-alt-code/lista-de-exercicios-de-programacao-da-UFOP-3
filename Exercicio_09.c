/*

========================================================
Questão 9
========================================================
Criar uma função que determine se um caractere, 
recebido como parâmetro, é ou não uma letra do alfabeto. 

A função deve retornar 1 caso positivo 
e 0 em caso contrário. 

Escreva também um algoritmo para testar tal função.

*/

#include <stdio.h>

int letra_do_alfabeto(char n) {

    char letras_do_alfabeto[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

    for(int i = 0; i < 26; i++) {

        if(n == letras_do_alfabeto[i]) {
            return 1;
        } 
    }
        return 0;
}

int main(void) {

    char letra_n;
    printf("Digite um caractere qualquer: ");
    scanf("%c", &letra_n);

    int teste_da_funcao = letra_do_alfabeto(letra_n);

    if(teste_da_funcao == 1) {
        printf("O caractere %c é pertencente ao alfabeto", letra_n);
    } else {
        printf("O caractere %c não é pertencente ao alfabeto", letra_n);
    }

    return 0;
}