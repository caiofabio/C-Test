#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include "lista_ligada.h"

int handsOn() {
  struct lista_ligada list;
  struct lista_ligada next;
  
  list.data = 15;
  list.next = NULL;

  next.data = 30;
  next.next = NULL;

  list.next = &next;

  printList(&list);
}

int main(int argc, char const *argv[]) {
  char buffer[32];
  struct lista_ligada *header = NULL;
  struct lista_ligada *tail = NULL;

  printf("Informe Valores da Lista ou pressiona Q(Exit):\n");
  while (1) {
    struct lista_ligada *node = NULL;
    printf("Digite um numero: ");
    if ( fgets(buffer, 32, stdin) == NULL ) {
      continue;
    }
    if ( buffer[0] == 'Q' || buffer[0] == 'q' ) {
      break;
    }

    node = createNode(atoi(buffer));
    if ( header == NULL ) {
      //Mecanica aqui é simples:
      header = node; // Ficamos com primeiro endereço. [0]
      tail   = node; // Ficamos com primeiro endereço que tambem é ultimo por enquanto [0]
    } 
    else {
      // Agora pegamos [0]->Next e apontamos para [1] >> Segunda passada teremos [1]->Next e colocaremos o [2]
      tail->next = node;
      // E mudamos o endereco do ultimo que antes era [0] para o novo ultimo [1] >> Segunda passada mudamos novo fim para [2]
      tail = node;
    }
  }
  
  header = inserir_no_inicio(header, 19);
  
  printList(header);
  freeList(header);
  header = NULL;
  tail = NULL;
  return 0;
}
