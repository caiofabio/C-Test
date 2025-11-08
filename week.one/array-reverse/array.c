#include <stdio.h>
#include <stdlib.h>

#define MAX_ARRAY_SIZE 100

/**
 * @brief Printa no terminal o array recebido
 * 
 * @param[in] array Array a ser percorrido para exibir os valores
 * @param[in] array_size Tamanho do array a ser percorrido
 * 
 * @return Void sem retorno
 */
void printArray(int array[], size_t array_size) {
    int counter = 0;
    printf("Array values: ");
    for ( ; (unsigned long)counter < array_size; counter++) {
        printf("%d ", array[counter]);
    }
    printf("\n");
}

/**
 * @brief Inverte o array 5,4,3,2,1,0 > 0,1,2,3,4,5
 * 
 * @param[in] array Array a ser invertido
 * @param[in] array_size Tamanho do array a ser invertido
 * 
 * @return Retorna 1 em casos de sucesso
 */
int reverseArray(int array[], size_t array_size){
    int counterII, counterJJ;
    int reverseArray[MAX_ARRAY_SIZE];
    
    for(counterII = 0, counterJJ = array_size-1; (unsigned long)counterII < array_size; counterII++, counterJJ--) {
        reverseArray[counterJJ] = array[counterII];
    }

    printArray(reverseArray, array_size);
    return 1;
}

/**
 * @brief Funcao principal do programa que inverte arrays
 * 
 * @return Retorna 0 em casos de sucesso
 */
int main() {
    int array[MAX_ARRAY_SIZE] = {5,4,3,2,1,0};
    printArray(array, 6);

    reverseArray(array, 6);
    return 0;
}
