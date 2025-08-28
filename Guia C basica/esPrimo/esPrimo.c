#include <stdio.h>
int es_primo(int n) { // definici´on de funci´on
    if (n <= 1) {
        return 0;
    }
    for (int divisor = 2; divisor * divisor <= n; divisor++) {
        if (n % divisor == 0) {
            return 0;
        }
    }
    return 1;
}
int main(void) {
    int n;
    printf("Ingrese un numero: ");
    scanf("%d", &n); // se usa para leer un n´umero del teclado
    if (es_primo(n)) {
        printf("Primo\n");
    } else {
        printf("No es primo\n");
    }
    return 0;
}