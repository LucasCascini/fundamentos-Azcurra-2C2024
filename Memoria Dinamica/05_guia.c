/*5) Escribir un programa el cual reserve memoria dinámica para almacenar una
cantidad n de struct del tipo t_alumno (ver anexo). El usuario debe ingresar la
cantidad n. Luego solicitar al usuario que ingrese los datos de los n alumnos y
almacenarlos en la memoria previamente reservada. Mostrar luego todos los
datos de todos los alumnos. Liberar la memoria reservada al finalizar el
programa.*/
#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int padron;
    char nombre[30];
    char apellido[30];
}t_alumno;

void pedir_cantidad(int *n){
    printf("Cuántos alumnos desea ingresar? ");
    scanf("%i", &(*n));
}

t_alumno* reservar_memoria(int n){
    return (t_alumno *)calloc(n, sizeof(t_alumno));
}

void cargar_alumnos(t_alumno* alumnos, int n){
    int i;

    printf("\nIngresará %i alumnos.\n", n);
    for(i=0; i<n; i++){
        printf("Ingrese el padron del alumno %i: ", i+1);
        scanf("%i", &alumnos[i].padron);
        printf("Ingrese el nombre del alumno (camel case): ");
        scanf("%s", alumnos[i].nombre);
        printf("Ingrese el apellido del alumno: ");
        scanf("%s", alumnos[i].apellido);
    }
}

void mostrar_alumnos(t_alumno *alumnos, int n){
    int i;
    for(i=0; i<n; i++){
        printf("\nALUMNO %i\n", i+1);
        printf("Padrón: %i", alumnos[i].padron);
        printf("Nombre completo: %s  %s", alumnos[i].nombre, alumnos[i].apellido);
    }
}


int main(){
    int n;
    t_alumno *alumnos;

    pedir_cantidad(&n);
    alumnos = reservar_memoria(n);

    if (alumnos != NULL){
        cargar_alumnos(alumnos, n);
        mostrar_alumnos(alumnos, n);
        free(alumnos);
    }
    else
        printf("Error al reservar la memoria. ");

    return 0;
}