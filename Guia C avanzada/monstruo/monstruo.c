#include <stdio.h>
#define MAX 50

typedef struct 
{
    char* nombre;
    int vida;
    double ataque;
    double defensa;
}monstruo;
void printMonstruo(monstruo mon)
{
    printf("Nombre: %s, vida: %d, ataque: %f, defensa: %f\n",mon.nombre, mon.vida, mon.ataque, mon.defensa);
}
monstruo evolucionar(monstruo mon)
{
    mon.ataque+=10;
    mon.defensa+=10;
    return mon;
}
int main() {
    monstruo monstruos[] = 
    {
        {"gerardo", 20, 12.5, 100},
        {"principe", 1000, 0.1, 10000},
        {"ogro", 200, 100, 20}
    };
    for (int i = 0; i<3; i++)
    {
        printMonstruo(monstruos[i]);
    }
    monstruos[1] = evolucionar(monstruos[1]);
    printMonstruo(monstruos[1]);
    
}
