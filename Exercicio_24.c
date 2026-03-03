/*

========================================================
Questão 24
========================================================
Crie uma função que realize a conversão da escala Kelvin (K -
escala absoluta) para a escala Fahrenheit (F). Sabe-se que
273K equivale a 32°F e a variação de 10 unidades na escala
Kelvin equivale a 18 na escala Fahrenheit. A função deve
retornar zero caso não seja possível realizar a conversão
e um em caso contrário. Crie também um algoritmo para testar
tal função.

*/

#include <stdio.h>

int kelvin_para_fahrenheit(float *k) {

    if(*k < 0){
        return 0;
    } else {
        *k = ((*k - 273.15) * 9/5) + 32;
        return 1;
    }

}

int main(void) {

    float valor_em_kelvin;
    int teste_da_funcao;
    
    printf("Digite um valor em Kelvin: ");
    scanf("%f", &valor_em_kelvin);

    printf("Valor em Kelvin: %.2f\n", valor_em_kelvin);

    teste_da_funcao = kelvin_para_fahrenheit(&valor_em_kelvin);

    if(teste_da_funcao == 0) {
        printf("Não foi possível converter o valor passado em Fahrenheit.");
    } else {
        printf("Valor em Fahrenheit: %.2f", valor_em_kelvin);
    }

    return 0;
}