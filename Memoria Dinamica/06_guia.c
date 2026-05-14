/*6) Implementar una función que retorna un puntero a un struct del tipo
t_alumno (ver anexo), el cual apunta a un bloque de memoria dinámica,
respetando la siguiente declaración. En caso de no poder reservar la memoria,
retornar NULL.
t_alumno* crear_alumno();*/
#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int padron;
    char nombre[30];
    char apellido[30];
}t_alumno;

t_alumno* crear_alumno(){
    return (t_alumno *)malloc(sizeof(t_alumno));
}

void cargar_alumno(t_alumno *alumno){
        printf("Ingrese el padron: ");
        scanf("%i", &alumno->padron); // o &(*alumno).padron
        printf("Ingrese el nombre: ");
        scanf("%s", alumno->nombre); // o (*alumno).padron
        printf("Ingrese el apellido: ");
        scanf("%s", alumno->apellido);
}

void mostrar_alumno(t_alumno *alumno){
    printf("\nPadron: %i", alumno->padron); // o (*alumno).padron
    printf("\nNombre: %s", alumno->nombre);
    printf("\nApellido: %s\n", alumno->apellido);
}

int main(){
    t_alumno *alumno;
    alumno = crear_alumno();
    
    if(alumno != NULL){
        cargar_alumno(alumno);
        mostrar_alumno(alumno);
        free(alumno);
    }else
        printf("Error al reservar la memoria. ");

    return 0;
}