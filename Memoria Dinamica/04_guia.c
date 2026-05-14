/*4) Escribir un programa el cual reserve memoria dinámica para almacenar un
struct del tipo t_alumno (ver anexo). Luego solicitar al usuario que ingrese los
datos del alumno y almacenarlos en la memoria previamente reservada.
Mostrar luego todos los datos del alumno. Liberar la memoria reservada al
finalizar el programa*/

#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int padron;
    char nombre[30];
    char apellido[30];
}Talumno;

int main(){
    Talumno *ptr = NULL;

    ptr = (Talumno *)malloc(sizeof(Talumno));

    if (ptr != NULL){

    printf("Ingrese el padron del alumno: ");
    scanf("%d", &(*ptr).padron);
    printf("Ingrese el nombre del alumno: ");
    scanf("%s", (*ptr).nombre);
    printf("Ingrese el apellido: ");
    scanf("%s", (*ptr).apellido);

    printf("\nPadron: %i", (*ptr).padron);
    printf("\nNombre: %s", (*ptr).nombre);
    printf("\nApellido: %s\n", (*ptr).apellido);
    
    free(ptr);
    } else 
        printf("Error.");
    return 0;
}