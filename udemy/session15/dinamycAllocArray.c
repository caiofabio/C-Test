#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ARRAY_SIZE 5
#define BUFFER_SIZE 64

/* Requisitos:
V(a) Aloque dinamicamente um array de 5 números inteiros;
V(b) Peça para o usuário informar os 5 números no espaço alocado;
V(c) Mostre na tela os 5 valores;
V(d) Libere a memória alocada; 
*/

int iGetNumber() {
  char szBuffer[BUFFER_SIZE];
  int numero = 0;
  printf("Informe numero: ");
  if ( fgets(szBuffer, sizeof(szBuffer), stdin) == NULL ) {
    fprintf(stderr, "Falha ao obter o numero.\n");
    return 0;
  }
  //Removendo pulo de linha <ENTER>
  szBuffer[strcspn(szBuffer, "\n")] = '\0';
  
  //Capturando somente os numeros da string
  if ( sscanf(szBuffer, "%d", &numero) != 1 ) {
    fprintf(stderr, "Falha ao obter o numero.\n");
    return 0;
  }

  return numero;
}

void fillArray(int *array, size_t arraySize) {
  for(int count = 0; count < arraySize; count++) {
    array[count] = iGetNumber();
  }
  return;
}

void arrayPrint(int *array, size_t arraySize) {
  printf("========================\n");
  for ( int count = 0; count < arraySize; count++ ) {
    printf("Exibindo Numeros: %04d\n", array[count]);
  }
  printf("========================\n");
  return;
}

int main(int argc, char const *argv[]) {
  int *array = NULL;
  array = (int*)malloc(sizeof(int)*ARRAY_SIZE);
  fillArray(array, ARRAY_SIZE);
  arrayPrint(array, ARRAY_SIZE);
  free(array);
  return 0;
}
