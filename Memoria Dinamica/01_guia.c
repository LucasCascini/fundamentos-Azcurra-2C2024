/*1) Escribir un programa el cual reserve memoria dinámica para almacenar un
número entero (int), le solicite al usuario el ingreso de un número y se asigna
dicho valor en la memoria reservada, luego mostrar dicho valor por pantalla
Liberar la memoria reservada al finalizar el programa.*/
#include <stdio.h>
#include <stdlib.h>

void pedir_entero(int *entero){
    printf("Ingrese un numero entero: ");
    scanf("%i", &(*entero));
}

void mostrar_entero(int *entero){
    printf("El entero en memoria es: %i\n", *entero);
}

int main(){
    int* entero;

    entero = (int*)malloc(sizeof(int));
    pedir_entero(entero);
    mostrar_entero(entero);
    free(entero);

    return 0;
}