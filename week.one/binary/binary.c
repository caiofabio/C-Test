#include <stdio.h>

/**
 * @brief Mostrando os comportamentos do bitwise
 * 
 * @return retorno padrao. [0]
 */
int main() {

#ifdef LINUX 
    int number = 16;
#else
    //0000 1000 == 8 #ORIGINAL
    int number = 8;
#endif
    //0000 0000 == 0
    int result = 0;
    
    // Deslocando bit a esquerda 
    //0010 0000 == 32
    result = number << 2;
    printf("Number [%d] left bit << [%d]\n", number, result);

    // Deslocando bit a direita
    //0000 0010 == 2
    result = number >> 2;
    printf("Number [%d] right bit  << [%d]\n", number, result);

    //0000 1000
    //Operacao do NOT aplica uma formula na conversão sendo essa ~x = -x - 1 resultando em -9
    result = ~number; // ~8 = -8 - 1 = -9
    printf("Number [%d] not bit ~ [%d]\n", number, result);

    return 0;
}
