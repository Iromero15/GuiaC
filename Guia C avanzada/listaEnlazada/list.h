#ifndef LIST_H
#define LIST_H

#include <stdint.h>
#include "type.h"

typedef struct node {
    void*        data;
    struct node* next;
} node_t;

typedef struct list {
    type_t  type;
    uint8_t size;
    node_t* first;
} list_t;

/* API básica de lista simplemente enlazada */
list_t* listNew(type_t t);
void    listAddFirst(list_t* l, void* data);   /* copia el dato segun type */
void*   listGet(list_t* l, uint8_t i);         /* i < size */
void*   listRemove(list_t* l, uint8_t i);      /* i < size; devuelve data sin liberar */
void    listDelete(list_t* l);                 /* libera lista + datos */

/* Ej. 15: intercambiar nodos i y j (si i==j o size<2: no hace nada) */
void    listSwap(list_t* l, uint8_t i, uint8_t j);

#endif /* LIST_H */
