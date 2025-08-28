#include <stdlib.h>
#include "list.h"

/* ---------- helpers dependientes del tipo ---------- */

static void* copy_for_type(type_t t, const void* data) {
    switch (t) {
        case TypeFAT32: return (void*)copy_fat32((const fat32_t*)data);
        case TypeEXT4:  return (void*)copy_ext4 ((const ext4_t*) data);
        case TypeNTFS:  return (void*)copy_ntfs ((const ntfs_t*) data);
    }
    return NULL; /* nunca debería llegar acá */
}

static void rm_for_type(type_t t, void* data) {
    switch (t) {
        case TypeFAT32: rm_fat32((fat32_t*)data); break;
        case TypeEXT4:  rm_ext4 ((ext4_t*) data); break;
        case TypeNTFS:  rm_ntfs ((ntfs_t*) data); break;
    }
}

/* ---------- implementación de la lista ---------- */

list_t* listNew(type_t t) {
    list_t* l = (list_t*)malloc(sizeof(list_t));
    if (!l) return NULL;
    l->type  = t;
    l->size  = 0;
    l->first = NULL;
    return l;
}

void listAddFirst(list_t* l, void* data) {
    if (!l) return;
    node_t* n = (node_t*)malloc(sizeof(node_t));
    if (!n) return;
    n->data  = copy_for_type(l->type, data); /* copia del dato */
    n->next  = l->first;
    l->first = n;
    l->size++;
}

void* listGet(list_t* l, uint8_t i) {
    node_t* n = l->first;
    for (uint8_t k = 0; k < i; ++k) n = n->next;
    return n->data;
}

void* listRemove(list_t* l, uint8_t i) {
    node_t* del = NULL;
    void*   data = NULL;

    if (i == 0) {
        del = l->first;
        data = del->data;
        l->first = del->next;
    } else {
        node_t* prev = l->first;
        for (uint8_t k = 0; k < i - 1; ++k) prev = prev->next;
        del  = prev->next;
        data = del->data;
        prev->next = del->next;
    }
    free(del);
    l->size--;
    return data; /* el caller decide si liberar o reutilizar */
}

void listDelete(list_t* l) {
    if (!l) return;
    node_t* n = l->first;
    while (n) {
        node_t* tmp = n;
        n = n->next;
        rm_for_type(l->type, tmp->data);
        free(tmp);
    }
    free(l);
}

void listSwap(list_t* l, uint8_t i, uint8_t j) {
    if (!l || l->size < 2 || i == j) return;
    if (i >= l->size || j >= l->size) return;

    if (i > j) { uint8_t t = i; i = j; j = t; }

    node_t *prevI = NULL, *nodeI = l->first;
    for (uint8_t k = 0; k < i; ++k) { prevI = nodeI; nodeI = nodeI->next; }

    node_t *prevJ = NULL, *nodeJ = l->first;
    for (uint8_t k = 0; k < j; ++k) { prevJ = nodeJ; nodeJ = nodeJ->next; }

    if (!nodeI || !nodeJ) return;

    /* adyacentes: prevJ == nodeI */
    if (prevJ == nodeI) {
        if (prevI) prevI->next = nodeJ; else l->first = nodeJ;
        nodeI->next = nodeJ->next;
        nodeJ->next = nodeI;
        return;
    }

    /* no adyacentes */
    if (prevI) prevI->next = nodeJ; else l->first = nodeJ;
    if (prevJ) prevJ->next = nodeI; else l->first = nodeI;

    node_t* tmp = nodeI->next;
    nodeI->next = nodeJ->next;
    nodeJ->next = tmp;
}
