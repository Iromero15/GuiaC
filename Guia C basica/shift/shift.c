#include <stdio.h>

int main(){
    __uint32_t a = 0xFDAAC826;
    __uint32_t b = 0x16224AB5;
    __uint32_t mask1 = 0xE0000000; //Valor con 1 en los primeros 3 bits
    __uint32_t mask2 = 0x00000007; //Valor con 1 en los ultimos 3 bits
    mask1 = mask1 & a; //nos quedamos con solo los 3 primeros bits, el resto es 0
    printf("mask1 = %d\n", mask1);
    mask2 = mask2 & b; //nos quedamos con solo los ultimos 3 bits, el resto es 0
    printf("mask2 = %d\n", mask2);
    mask1 = mask1 >> 29; //movemos los 3 ultimos bits a los primeros 3
    printf("mask1 = %d\n", mask1);
    if (mask2 == mask1) printf("valor igual\n"); //comparamos 
    else printf("valor distinto\n"); 
}