#include <stdio.h>

//puntero a una funci´on que toma dos enteros y devuelve un entero
int (*suma)(int, int);
// puntero a una funci´on que toma un puntero a char y devuelve void
void (*callback)(char*);


void print_int(int x) {
printf("%d\n", x);
}
void pretty_print_int(int x) {
printf("Entero[%lu bits]: %d\n", sizeof(x)*8, x);
}
int main() {
void (*print)(int) = print_int;
print(42); // () desreferencia el puntero a funci´on
print = pretty_print_int;
print(3);
}