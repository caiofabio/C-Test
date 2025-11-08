#include "functions.h"
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int soma(int number, int number2) {
  return number + number2;
}

int sub(int number, int number2) {
  return number - number2;
}

int multi(int number, int number2) {
  return number * number2;
}

int divi(int number, int number2) {
  if ( number2 == 0 ) {
    fprintf(stderr, "Divisao por Zero, nao permitida!\n");
    return 0;
  }
  return number / number2;
}

long int internalStrTol(char *buffer) {
  char *endpointer = NULL;
  long int result = 0L;
  errno = 0;
  result = strtol(buffer, &endpointer, 10);
  if ( endpointer == buffer || errno == ERANGE ) {
    fprintf(stderr, "Erro: entrada invalida.\n");
  }
  return result;
}