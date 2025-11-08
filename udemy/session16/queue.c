#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*
  Programa que simule sistema de fila com arrays
*/

#define TAM_FILA 10

void print_queue();
void enqueue(int value);
void dequeue();
void clear();
void show_menu();
void menu();
int get_number();

int queue[TAM_FILA];
int head, tail;

void print_queue() {
  int count = 0;
  printf("=======>>Queue<<======\n");
  for( count = 0; count < TAM_FILA; count++ ) {
    printf("%003d | ", queue[count]);
  }
  printf("Head:%02d Tail:%02d\n", head, tail);
}

void enqueue(int value) {
  if ( tail > TAM_FILA ) {
    fprintf(stderr, "Fila esta cheia, valor nao inserido\n");
    return;
  }
  queue[tail] = value;
  tail += 1;
}

void dequeue() {
  if ( tail == head ) {
    fprintf(stderr, "Nao existem valores para remover da fila\n");
    return;
  }

  for( int count = 0; count < tail; count++ ) {
    queue[count] = queue[count+1];
  }
  /*queue[head] = 0;
  head += 1;*/
  tail -= 1;
}

void clear() {
  int count = 0;
  for( count = 0; count < TAM_FILA; count++) {
    queue[count] = 0;
  }
  head  = 0;
  tail  = 0;
}

void show_menu() {
  printf("=========================\n");
  printf("= Selecione uma opção:  =\n");
  printf("= 1 - Adicionar na fila =\n");
  printf("= 2 - Remover da fila   =\n");
  printf("= 3 - Limpar a fila     =\n");
  printf("= 4 - Exibir a fila     =\n");
  printf("= 5 - Sair              =\n");
  printf("=========================\n");
}

void menu() {
  int option = -1;

  while ( 1 ) {  
    show_menu();
    option = get_number();

    switch (option) {
      case 1:
        int insert_number = 0;
        printf("Informe um numero: ");
        insert_number = get_number();
        enqueue(insert_number);
        break;
      case 2:
        dequeue();
        break;
      case 3:
        clear();
        break;
      case 4:
        print_queue();
        break;
      case 5:
        return;
      default:
        printf("Opcao Invalida:%d\n", option);
        break;
    }
  }
}

int get_number() {
  int number = 0;
  char buffer[64];
  if ( fgets(buffer, sizeof(buffer), stdin) == NULL ) {
    fprintf(stderr, "Falha na leitura de valores\n");
    return 0;
  }

  buffer[strcspn(buffer, "\n")] = '\0';
  if ( sscanf(buffer, "%d", &number) != 1 ) {
    fprintf(stderr, "Falha na leitura de valores\n");
    return 0;
  }

  return number;
}

int main(int argc, char const *argv[]) {
  head = tail = 0;
  menu();
  return 0;
}
