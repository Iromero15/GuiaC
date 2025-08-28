// type.c
#include <stdlib.h>   /* malloc, free */
#include <stdint.h>
#include "type.h"

/* Contadores para valores distintos */
static uint32_t next_fat32 = 100;
static uint32_t next_ext4  = 200;
static uint32_t next_ntfs  = 300;

/* BASE = nombre sin _t (fat32, ext4, ntfs); TYPE = tipo con _t (fat32_t, etc.) */
#define NEW_IMPL(BASE, TYPE, NEXTVAR)                        \
TYPE* new_##BASE(void) {                                     \
    TYPE* p = (TYPE*)malloc(sizeof(TYPE));                   \
    if (p) *p = NEXTVAR++;                                   \
    return p;                                                \
}                                                            \
TYPE* copy_##BASE(const TYPE* file) {                        \
    if (!file) return NULL;                                  \
    TYPE* p = (TYPE*)malloc(sizeof(TYPE));                   \
    if (p) *p = *file;                                       \
    return p;                                                \
}                                                            \
void rm_##BASE(TYPE* file) {                                 \
    free(file);                                              \
}

/* Genera: new_fat32/copy_fat32/rm_fat32, etc. */
NEW_IMPL(fat32, fat32_t, next_fat32)
NEW_IMPL(ext4,  ext4_t,  next_ext4)
NEW_IMPL(ntfs,  ntfs_t,  next_ntfs)