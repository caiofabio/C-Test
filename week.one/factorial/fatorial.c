#include <stdio.h>
#include <stdlib.h>

/**
 * @brief   Calcula o fatorial recebido
 * 
 * @param[in] number Variavel que deve conter valor a ser calculado fatorial
 * 
 * @return Retorna o fatorial calculado
 * */
int factorial(int number) {
    if ( number > 1 )
        return factorial(number-1) * number;
    return 1;
}

/**
 * @brief             Programa gerado para treinamento com objetivo fatorial positivos com recursividade
 * 
 * @param[in] argv[1] Precisa estar com numero valido caso contrarios usaremos o padrao 5
 * 
 * @return            Retorna 0 em casos de execucao bem sucedida
 */
int main(int argc, char const *argv[]) {
    int number = 5;
    if ( argc > 1 && argv[1] && atoi(argv[1]) > 0 ) {
        number = atoi(argv[1]);
    }
    printf("factorial value is [%d]\n", factorial(number));
    return 0;
}

