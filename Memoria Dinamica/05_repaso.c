/*5) Escribir un programa el cual reserve memoria dinámica para almacenar una
cantidad n de struct del tipo t_alumno (ver anexo). El usuario debe ingresar la
cantidad n. Luego solicitar al usuario que ingrese los datos de los n alumnos y
almacenarlos en la memoria previamente reservada. Mostrar luego todos los
datos de todos los alumnos. Liberar la memoria reservada al finalizar el
programa*/
#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int padron;
    char nombre[20];
    char apellido[20];
}t_alumno;

void cargar_alumnos(t_alumno* alumnos, int n){
    int i;
    for(i=0; i<n; i++){
        printf("Ingresara los datos del %i alumno.\n", i+1);
        printf("Ingrese el padron: ");
        scanf("%i", &alumnos[i].padron);
        printf("Ingrese el nombre: ");
        scanf("%s", alumnos[i].nombre);
        printf("Ingrese el apellido: ");
        scanf("%s", alumnos[i].apellido);
    }
}

void mostrar_alumnos(t_alumno* alumnos, int n){
    int i;
    for(i=0; i<n; i++){
        printf("\nALUMNO %i\n", i+1);
        printf("\nPadron: %i  \nNombre completo: %s %s\n", alumnos[i].padron, alumnos[i].nombre, alumnos[i].apellido);
    }
}


int main(){
    t_alumno* alumnos;
    int n;

    printf("Ingrese la cantidad de alumnos: ");
    scanf("%i", &n);

    alumnos = (t_alumno *)malloc(n * sizeof(t_alumno));
    if(alumnos != NULL){
        cargar_alumnos(alumnos, n);
        mostrar_alumnos(alumnos, n);
    }else
        printf("Error al reservar la memoria. ");


    return 0;
}