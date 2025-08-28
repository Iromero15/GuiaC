#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char* Nombre;
    int Edad;
}persona_t;

persona_t* crearPersona(char* nombre, int edad)
{
    persona_t* nueva_persona = (persona_t*)malloc(sizeof(persona_t));

    if (nueva_persona == NULL) {
        return NULL; // Error al reservar memoria
    }
    nueva_persona->Nombre = (char*)malloc(strlen(nombre) + 1); // +1 para el '\0'
    if (nueva_persona->Nombre == NULL) {
        free(nueva_persona); // Liberar la estructura si falla el nombre
        return NULL;
    }
    strcpy(nueva_persona->Nombre, nombre);

    // Asignar la edad
    nueva_persona->Edad = edad;

    return nueva_persona;
}
void eliminarPersona(persona_t* p){
    free(p->Nombre);  // Primero liberar el nombre
    free(p);          // Luego liberar la estructura
}


int main(){
    persona_t* p = crearPersona("principe", 20);
    printf("Nombre: %s\n", p->Nombre);
    printf("Edad: %d\n", p->Edad);

    eliminarPersona(p);

    printf("Nombre: %s\n", p->Nombre); //falla la que fueron eliminados
    printf("Edad: %d\n", p->Edad);
    return 0;
}