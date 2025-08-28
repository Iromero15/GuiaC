#include <stdio.h> // Incluye la biblioteca stdio.h
int main() { // main es el punto de entrada
    float var = 0.1;
    double dvar = 0.1;
    
    printf("variable en float: %f, y en int: %d \n", var, (int) var);
    printf("variable en double: %f, y en int: %d \n", dvar, (int) dvar);
    return 0; // devuelve un 0 al SO
}