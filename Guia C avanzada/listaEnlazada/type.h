#ifndef TYPE_H
#define TYPE_H

#include <stdint.h>

/* Tipo de dato que guarda la lista */
typedef enum e_type {
    TypeFAT32 = 0,
    TypeEXT4  = 1,
    TypeNTFS  = 2
} type_t;

/* “Archivos” dummy: simples enteros de 32 bits */
typedef uint32_t fat32_t;
typedef uint32_t ext4_t;
typedef uint32_t ntfs_t;

/* Constructores / copia / liberación */
fat32_t* new_fat32(void);
ext4_t*  new_ext4(void);
ntfs_t*  new_ntfs(void);

fat32_t* copy_fat32(const fat32_t* file);
ext4_t*  copy_ext4 (const ext4_t*  file);
ntfs_t*  copy_ntfs (const ntfs_t*  file);

void rm_fat32(fat32_t* file);
void rm_ext4 (ext4_t*  file);
void rm_ntfs (ntfs_t*  file);

#endif /* TYPE_H */
