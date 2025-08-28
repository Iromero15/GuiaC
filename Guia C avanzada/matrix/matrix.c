#include <stdio.h>
int main() {
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    // p apunta al int en la fila 0, columna 0
    int *p = &matrix[0][0];
    // ¿qu´e es reshape?
    int (*reshape)[2] = (int (*)[2]) p;
    printf("%d\n", p[3]); // Qu´e imprime esta l´ınea? 4 es el 4to elemento 
    printf("%d\n", p[6]); //aca imprime 7
    printf("%d\n", reshape[1][1]); // Qu´e imprime esta l´ınea?
    printf("%d\n", reshape[2][1]); //aca imprime 5
    return 0;
}