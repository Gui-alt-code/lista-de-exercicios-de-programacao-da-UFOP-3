/*

========================================================
Questão 21
========================================================
Crie uma função que realize a conversão de Fahrenheit (F)
para graus Celsius (C), onde F é passado como parâmetro e C é retornado.

Sabe-se que os pontos de fusão e ebulição nas escalas Celsius e Fahrenheit são:
0°C e 100°C, e 32°F e 212°F, respectivamente.

Crie também um algoritmo para testar tal função.

*/

#include <stdio.h>

float fahrenheit_para_celsius(float valor_em_fahrenheit_a_ser_convertido) {
    valor_em_fahrenheit_a_ser_convertido = (valor_em_fahrenheit_a_ser_convertido - 32) / 1.8;
    return valor_em_fahrenheit_a_ser_convertido;
}

int main(void) {

    float n_valor_em_fahrenheit, teste_da_funcao;

    printf("Digite um dado valor em fahrenheit: ");
    scanf("%f", &n_valor_em_fahrenheit);

    printf("Temperatura em Fahrenheit: %.2f\n", n_valor_em_fahrenheit);

    teste_da_funcao = fahrenheit_para_celsius(n_valor_em_fahrenheit);

    printf("Temperatura em Celsius: %.2f", teste_da_funcao);

    return 0;
}