/*

========================================================
Questão 20
========================================================
Crie uma função que realize a conversão para Radianos (rad)
a partir de Graus (grau), onde grau é passado como parâmetro
e rad é retornado.

Sabe-se que 180° (graus) está para π radianos.

Crie também um algoritmo para testar tal função.

*/

#include <stdio.h>

void conversao_de_graus_para_radianos(float graus, float *radianos) {
    *radianos = graus * (3.1415/180);
}

int main(void) {

    float valor_em_graus, valor_em_radianos;

    printf("Digite um valor em graus: ");
    scanf("%f", &valor_em_graus);

    conversao_de_graus_para_radianos(valor_em_graus, &valor_em_radianos);

    printf("O valor de %.2f graus equivale a %.2f radianos", valor_em_graus, valor_em_radianos);

}