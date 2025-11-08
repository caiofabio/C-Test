#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "functions.h"
#include "main.h"

typedef int (*operacao)(int, int);

void usingVoidPointer() {
  void *vArrayFunction[4];
  vArrayFunction[0] = soma;
  vArrayFunction[1] = sub;
  vArrayFunction[2] = multi;
  vArrayFunction[3] = divi;

  //((int (*)(int, int))vArrayFunction[0])(50, 50);
  printf("Soma:%d\n", ((int (*)(int, int))vArrayFunction[0])(50, 50));
  printf("Subtracao:%d\n", ((int (*)(int, int))vArrayFunction[1])(25,75));
  printf("Multiplicaçao:%d\n", ((int (*)(int, int))vArrayFunction[2])(4,4));
  printf("Divisao:%d\n", ((int (*)(int, int))vArrayFunction[3])(100, 5));
  return;
}

void calculator(long int number, long int number2, char *operator) {
  operacao arrayOperation[4];
  //Inicializando o array;
  arrayOperation[0] = soma;
  arrayOperation[1] = sub;
  arrayOperation[2] = multi;
  arrayOperation[3] = divi;

  switch (operator[0]){
    default:
    case '+':
      printf("Soma:%d\n", arrayOperation[0](number, number2));
    break;
    case '-':
      printf("Subtracao:%d\n", arrayOperation[1](number,number2));
    break;
    case '*':
      printf("Multiplicaçao:%d\n", arrayOperation[2](number,number2));
    break;
    case '/':
      printf("Divisao:%d\n", arrayOperation[3](number, number2));
    break;
  }
}

void *interact(char *inputDisplay, enum ENUM_INPUT_TYPE inputType, unsigned int verbose) {
  char *buffer = NULL;
  void *result = NULL;

  if (inputDisplay == NULL) {
    fprintf(stderr, "Parametros Invalidos.\n");
    return NULL;
  }

  buffer = (char*)malloc(BUFFER_SIZE);
  if ( !buffer ) {
    fprintf(stderr, "Falha ao alocar memoria\n");
    return NULL;
  }

  printf("%s ", inputDisplay);
  // Verificacao correta se retorno foi nulo
  if ( fgets(buffer, BUFFER_SIZE, stdin) == NULL ) {
    fprintf(stderr, "Entrada Invalida\n");
    free(buffer);
    return NULL;
  }

  switch (inputType) {
    case eTypeString:
      buffer[strcspn(buffer, "\n")] = '\0';
      if ( verbose ) printf("String digitada:[%s]\n", buffer);
      result = buffer;
      break;
    case eTypeNumber:
      long int *number = (long int*)malloc(sizeof(long int));
      *number = internalStrTol(buffer);
      result = number;
      if ( verbose ) printf("Numero digitado:[%ld]\n", *number);
      free(buffer);
      break;
    default: 
      printf("Tipo entrada desconhecido\n");
      free(buffer);
      result = NULL;
      break;
  }

  return result;
}

int main(int argc, char const *argv[]) {
  long int *number2 = NULL;
  long int *number = NULL;
  char *pointerName = NULL;
  char *operator = NULL;
  void *buffer = NULL;

  buffer = interact("Informe seu nome:", eTypeString, 0);
  if ( !buffer ) {
    fprintf(stderr, "Falha ao obter dados\n.");
    return 0;
  }
  pointerName = (char*)buffer;
  
  printf("Calculadora: +-*/\n");

  buffer = NULL;
  buffer = interact("Numero 1:", eTypeNumber, 0);
  if ( !buffer ) {
    fprintf(stderr, "Falha ao obter dados\n.");
    return 0;
  }
  number = (long int*)buffer;

  buffer = NULL;
  buffer = interact("Operador:", eTypeString, 0);
  if ( !buffer ) {
    fprintf(stderr, "Falhar ao obter dados\n");
    return 0;
  }
  operator = (char*)buffer;

  buffer = NULL;
  buffer = interact("Numero 2:", eTypeNumber, 0);
  if ( !buffer ) {
    fprintf(stderr, "Falhar ao obter dados\n");
    return 0;
  }
  number2 = (long int*)buffer;
  
  /*printf("main -> Nome:[%s]\n", pointerName);
  printf("main -> Numero-1:[%ld]\n", *number);
  printf("main -> Numero-2:[%ld]\n", *number2);
  printf("main -> Operador:[%s]\n", operator);*/
  calculator(*number, *number2, operator);

  free(pointerName);
  free(number);
  free(operator);
  free(number2);
  return 0;
}
