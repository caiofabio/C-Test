#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_BUFFER 64

/*
Programa que receba do usuário o tamanho de uma string e chame uma função para locar
dinamicamente essa string. Receba esta string do usuário. Por fim, apresente conteúdo dessa string sem
suas vogais.
*/

void *alloc_size(size_t size) {
  void *buffer = NULL;
  buffer = malloc(size);
  if ( buffer == NULL ) {
    return NULL;
  }
  return buffer;
}

int getNumber(char *message) {
  int number = 0;
  char *buffer = NULL;

  //Desnecessario, apenas para particar o conceito
  buffer = (char*)malloc(MAX_BUFFER);
  if ( buffer == NULL ) {
    fprintf(stderr, "Falha ao reservar memoria.\n");
    return 0;
  }

  printf("%s: ", message);
  if ( fgets(buffer, MAX_BUFFER, stdin) == NULL ) {
    fprintf(stderr, "Falha ao capturar dados.\n");
    free(buffer);
    return 0;
  }
  buffer[strcspn(buffer, "\n")] = '\0';

  if ( sscanf(buffer, "%d", &number) != 1 ) {
    fprintf(stderr, "Falha ao converter dados.\n");
    free(buffer);
    return 0;
  }

  free(buffer);
  return number;
}

void getString(size_t string_size, char *returnString, char *message) {
  char *buffer = NULL;

  //Desnecessario, apenas para particar o conceito
  buffer = (char*)malloc(string_size);
  if ( buffer == NULL ) {
    fprintf(stderr, "Falha ao reservar memoria.\n");
    return;
  }

  printf("%s", message);
  if ( fgets(buffer, string_size, stdin) == NULL ) {
    fprintf(stderr, "Falha ao capturar dados.\n");
    free(buffer);
    return;
  }
  buffer[strcspn(buffer, "\n")] = '\0';

  if ( returnString != NULL ) {
    strcpy(returnString, buffer);
  }
  free(buffer);
}

void removeVowels(char *buffer) {
  char *pointer = buffer;
  char vowels[11] = "AEIOUaeiou\0";
  for( ; *pointer != '\0'; pointer++ ) {
    //printf("%c", *pointer);
    for(int count = 0; count < 10; count++) {
      if ( vowels[count] == *pointer) {
        *pointer = ' ';
      }
    }
  }
}

int main(int argc, char const *argv[]) {
  char *buffer = NULL;
  size_t string_size = 0;

  //+1 para cobrir o espaco do \0
  string_size = (size_t)getNumber("Informe a quantidade de caracteres") + 1;
  if ( string_size == 0 ) {
    fprintf(stderr, "Valor memoria invalido, encerrando.\n");
    exit(-1);
  }

  buffer = (char*)alloc_size(string_size);
  getString(string_size, buffer, "Informe seu nome:");

  printf("Nome informado: [%s]\n", buffer);
  removeVogais(buffer);
  printf("Nome informado: [%s]\n", buffer);

  free(buffer);
  buffer = NULL;
  return 0;
}
