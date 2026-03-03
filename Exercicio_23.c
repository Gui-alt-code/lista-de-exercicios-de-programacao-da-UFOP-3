/*

========================================================
Questão 23
========================================================
Crie uma função que realize a conversão de pés (feet) para
metros (m), onde feet é passado como parâmetro e m é retornado.
Sabe-se que 1 metro está para 3,281 pés. Crie também um
algoritmo para testar tal função.

*/

#include <stdio.h>

float pes_para_metros(float feet) {
    feet = feet / 3.281;
    return feet;
}

int main(void) {

    float valor_em_pes, teste_da_funcao;
    printf("Digite um valor em pés: ");
    scanf("%f", &valor_em_pes);

    printf("Valor em pés: %.2f\n", valor_em_pes);

    teste_da_funcao = pes_para_metros(valor_em_pes);

    printf("Valor em metro(s): %.2f\n", teste_da_funcao);

    return 0;
}