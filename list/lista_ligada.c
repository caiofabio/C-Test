#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "lista_ligada.h"

//Solicitamos o endereco do endereco
void inserir_no_inicio_ptr(struct lista_ligada** old_list, int data) {
  struct lista_ligada* new_list = NULL;
  new_list = createNode(data);

  //Pegamo endereco correto e colocamos no next
  new_list->next = *old_list;
  //Apontamos para nova lista no lugar
  *old_list = new_list;
}

struct lista_ligada* inserir_no_inicio(struct lista_ligada* old_list, int data) {
  struct lista_ligada* new_list = NULL;
  
  //Sim, poderiamos ter usado createNode, mas foge objetivo da partica.
  new_list = (struct lista_ligada*)malloc(sizeof(struct lista_ligada));
  if ( new_list == NULL ) {
    return NULL;
  }

  new_list->data = data;
  new_list->next = old_list;
  return new_list;
}

struct lista_ligada* createNode(int value) {
  struct lista_ligada* list = NULL;
  list = (struct lista_ligada*)malloc(sizeof(struct lista_ligada));

  if ( !list ) 
    return NULL;

  list->data = value;
  list->next = NULL;
  return list;
}

void freeList(struct lista_ligada* list) {
  struct lista_ligada* temp;

  while (list != NULL) {
    //Guardamos ponteiro do proximo endereco, podendo ser null 
    temp = list->next;
    //liberamos o atual
    free(list);
    //Avancamos para proximo
    list = temp;
  }
}

void printList(struct lista_ligada* list) {
  struct lista_ligada* inList = NULL;
  if ( list == NULL ) {
    fprintf(stderr, "Lista Invalida\n");
    return;
  }

  inList = list;
  while ( inList != NULL ) {
    printf("Valor:%d\n", inList->data);
    inList = inList->next;
  }
}

