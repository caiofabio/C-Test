#include <stdio.h>
#include <stdlib.h>

/**
 * @brief             Soma numeros de forma recursiva
 * 
 * @param[in] number  Numero que sera utilizado para iniciar soma
 * 
 * @return            Retorna a soma dos numeros exemplo 5+4+3+2+1
 */
int sum(int number) {
    if ( number <= 0 ) {        
        return 0;
    }
    return sum(number - 1) + number;
}

/**
 * @brief             Programa gerado para treinamento com objetivo soma recursiva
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
    printf("Sum of first %d natural numbers is: %d\n", number, sum(number));
    return 0;
}
