#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
Um programa aloque inicialmente um vetor com 3 inteiros, pergunte ao usuário quantos valores ele
quer informar, use REALLOC caso seja mais que 3 valores, leia e apresente os valores. 
*/

#define ARRAY_SIZE 3
#define BUFFER_SIZE 64
#define NO 0

int iGetNumber(char *message, unsigned int optional);

void fillArray(int *array, size_t size_array) {
  for(int count = 0; count < size_array; count++) {
    array[count] = iGetNumber("Informe numero", NO);
  }
}

void printArray(int *array, size_t size_array) {
  for(int count = 0; count < size_array; count++) {
    printf("Numero Informados:%d\n", array[count]);
  }
  return;
}

int iGetNumber(char *message, unsigned int optional) {
  int number = 0;
  char buffer[BUFFER_SIZE];

  while ( 1 ) {
    printf("%s: ", message);
    if ( fgets(buffer, BUFFER_SIZE, stdin) == NULL ) {
      fprintf(stderr, "Falha ao capturar numero.\n");
      if ( !optional ) 
        return 0;
      continue;
    }
    buffer[strcspn(buffer, "\n")] = '\0';

    if ( sscanf(buffer, "%d", &number) != 1 ) {
      fprintf(stderr, "Falha ao capturar numero.\n");
      if ( !optional ) 
        return 0;
      continue;
    }
    break;
  } 

  return number;
}

int main(int argc, char const *argv[]) {
  int new_array_size = 0;
  int *array = NULL;
  
  array = (int*)malloc(sizeof(int) * ARRAY_SIZE);
  if ( !array ) {
    fprintf(stderr, "Falha ao alocar memoria para o array\n");
    exit(0);
  }

  fillArray(array, ARRAY_SIZE);
  //printArray(array, ARRAY_SIZE);

  new_array_size = iGetNumber("Informe novo tamanho do array", NO);
  if ( new_array_size > ARRAY_SIZE ) {
    array = (int*)realloc(array, sizeof(int) * new_array_size);
    if ( !array ) {
      fprintf(stderr, "Falha ao reallocar memoria para o array\n");
      exit(0);
    }
    fillArray(&array[3], new_array_size - ARRAY_SIZE);    
  }

  printArray(array, new_array_size);

  free(array);
  array = NULL;
  return 0;
}
