#include <stdio.h>
#include <stdlib.h>

#define TRUE  1
#define FALSE 0
#define INPUT_MODE_DEFAULT 0
#define INPUT_MODE_RUNTIME 1 
#define INPUT_MODE_CMDLINE 2

/**
 * @brief Verifica se um numero é primo
 * 
 * @param[in] number Numero a ser verificado
 * 
 * @return Retorna 1 para verdadeiro e 0 para falso
 */
int primeNumber(const long number) {
    long counterII = 0;
    long counterJJ = 0;

    for ( counterII = number; counterII > 0; counterII-- ) {
        if ( number % counterII == 0 ) {
            counterJJ += 1;
        }
    }
    return counterJJ > 2 ? FALSE : TRUE;
}

/**
 * @brief Entrada do programa que verifica numeros primos
 * 
 * @param[in] argv[1] Valor a ser enviado na funcao que verifica numeros primos
 * 
 * @return Retorna 0 em casos de execucao bem sucedida
 */
int main(int argc, char const *argv[]) {
    int number = 4;
    if ( argc > 1 && argv[1] && atoi(argv[1]) > 0) {
        number = atoi(argv[1]);
    }
    printf("Your number [%d] is %s\n", number, primeNumber(number) ? "prime" : "not prime");
    return 0;
}
