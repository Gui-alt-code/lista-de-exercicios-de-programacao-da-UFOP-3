/*

========================================================
Questão 3.
Escreva um procedimento que gere um cabeçalho para um
relatório. Esse procedimento deve receber um literal
(string, ou cadeia de caracteres) como parâmetro.
O cabeçalho tem a seguinte forma:

========================================================
UFOP – Universidade Federal de Ouro Preto
ICEA – Instituto de Ciências Exatas e Aplicadas
Disciplina de Programação de Computadores I
Nome: Fulano de Tal
========================================================

*/

#include <stdio.h>
#include <string.h>

void cabecalho(char string[40]) {

    printf("UFOP Universidade Federal de Ouro Preto ICEA \n Instituto de Ciências Exatas e Aplicadas \n Disciplina de Programação de Computadores I \n Nome: %s", string);

}

int main(void) {

    char string_de_caracteres_qualquer[40];

    printf("Digite seu nome: ");
    fgets(string_de_caracteres_qualquer, 40, stdin);

    string_de_caracteres_qualquer[strcspn(string_de_caracteres_qualquer, "\n")] = '\0';

    cabecalho(string_de_caracteres_qualquer);

    return 0;
}