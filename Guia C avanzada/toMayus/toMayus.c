#include <stdio.h>
const char dif = 'A' - 'a';

size_t length(char *str) {
    size_t len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}


char* Mayus(const char* str) {
    size_t len = length(str);
    char* res = malloc(len + 1);  // +1 para el carácter nulo

    if (res == NULL) {
        return NULL; // Error de memoria
    }

    for (size_t i = 0; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z')
            res[i] = str[i] + dif;
        else
            res[i] = str[i];
    }

    res[len] = '\0'; // Agregar carácter nulo
    return res;
}


int main(){
    char *str1 = "Hola como estas? ";
    char *str2 = Mayus(str1);
    printf("%s\n", str1);
    printf("%s\n", str2);
    return 0;
}