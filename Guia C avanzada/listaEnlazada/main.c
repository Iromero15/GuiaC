#include <stdio.h>
#include "list.h"
#include "type.h"

int main(void) {
    list_t*  l  = listNew(TypeFAT32);

    fat32_t* f1 = new_fat32();  /* 100 */
    fat32_t* f2 = new_fat32();  /* 101 */
    fat32_t* f3 = new_fat32();  /* 102 */

    /* lista: push-front → f3, f2, f1 */
    listAddFirst(l, f1);
    listAddFirst(l, f2);
    listAddFirst(l, f3);

    printf("Antes del swap: ");
    for (uint8_t i = 0; i < l->size; ++i)
        printf("%u ", (unsigned)*(fat32_t*)listGet(l, i));
    printf("\n");

    listSwap(l, 0, 2); /* ahora: f1, f2, f3 */

    printf("Despues del swap: ");
    for (uint8_t i = 0; i < l->size; ++i)
        printf("%u ", (unsigned)*(fat32_t*)listGet(l, i));
    printf("\n");

    /* limpiar: la lista libera SUS copias;
       libero los originales creados en main */
    listDelete(l);
    rm_fat32(f1);
    rm_fat32(f2);
    rm_fat32(f3);

    return 0;
}
