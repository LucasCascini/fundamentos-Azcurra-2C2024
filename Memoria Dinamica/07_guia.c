/*7) Implementar una función que retorna un puntero a un vector de n struct del
tipo t_alumno (ver anexo), el cual apunta a un bloque de memoria dinámica,
respetando la siguiente declaración. En caso de no poder reservar la memoria,
retornar NULL.*/
#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int padron;
    char nombre[30];
    char apellido[30];
}t_alumno;

void cargar_alumnos(int n, t_alumno * alumnos){
    int i;
    for(i=0; i<n; i++){
        printf("Ingrese el padron del alumno numero %i: ", i+1);
        scanf("%i", &alumnos[i].padron);
        printf("Ingrese el nombre: ");
        scanf("%s", alumnos[i].nombre);
        printf("Ingrese el apellido: ");
        scanf("%s", alumnos[i].apellido);
    }
}

void mostrar_alumnos(int n, t_alumno * alumnos){
    int i;
    for(i=0; i<n; i++){
        printf("\nALUMNO: %i", i+1);
        printf("\nPadron: %i ", alumnos[i].padron);
        printf("\nNombre: %s", alumnos[i].nombre);
        printf("\nApellido: %s", alumnos[i].apellido);
    }
}

t_alumno* crear_alumnos(int n){
    return (t_alumno *)calloc(n, sizeof(t_alumno));
}


int main(){
    int n=2;
    t_alumno* alumnos;
    alumnos = crear_alumnos(n);
    if (alumnos != NULL){
        cargar_alumnos(n, alumnos);
        mostrar_alumnos(n, alumnos);
        free(alumnos);
    }
    else 
        printf("Error al reservar espacio, retorno NULL. ");

    return 0;
}