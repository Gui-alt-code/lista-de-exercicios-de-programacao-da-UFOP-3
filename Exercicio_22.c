/*

========================================================
Questão 22
========================================================
Crie uma função que realize a conversão de Polegadas (pol)
para Centímetros (cm), onde pol é passado como parâmetro
e cm é retornado. Sabe-se que 1 polegada está para 2,54
centímetros. Crie também um algoritmo para testar tal função.

*/

#include <stdio.h>

float conversao_de_polegadas_para_centimetros(float pol) {
    pol = pol * 2.54;
    return pol;
}

int main(void) {

    float valor_em_polegadas, teste_da_funcao;
    printf("Digite um valor em polegadas: ");
    scanf("%f", &valor_em_polegadas);

    printf("Polegadas: %.2f\n", valor_em_polegadas);

    teste_da_funcao = conversao_de_polegadas_para_centimetros(valor_em_polegadas);

    printf("Centímetros: %.2f\n", teste_da_funcao);

    return 0;
}