#ifndef LISTALIGADA_H
#define LISTALIGADA_H

struct lista_ligada {
    int data;
    struct lista_ligada *next;
};

void printList(struct lista_ligada* list);
struct lista_ligada* createNode(int value);
void freeList(struct lista_ligada* list);
struct lista_ligada* inserir_no_inicio(struct lista_ligada* old_list, int data);
void inserir_no_inicio_ptr(struct lista_ligada** old_list, int data);

#endif