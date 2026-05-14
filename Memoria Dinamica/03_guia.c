/*) Asumiendo que ya existe un puntero que apuntan a un bloque de memoria
previamente reservada con malloc de tamaño (n * int), redimensionar dicha
memoria a un tamaño de (2 * n *int).*/
#include <stdio.h>
#include <stdlib.h>

void pedir_numero(int *N){
    printf("Ingrese el numero N: ");
    scanf("%i", &(*N));
}

int* reservar_espacio(int N){
    return (int*)malloc(N * sizeof(int));
}

int* reasignar_espacio(int N, int *punt){
    return (int *)realloc(punt, N * 2 * sizeof(int));
}

int main(){
    int N;
    int *punt = NULL;

    pedir_numero(&N);
    punt = reservar_espacio(N);
    printf("El espacio es %i * int.\n", N);
    if (punt != NULL){
        punt = reasignar_espacio(N, punt);
        printf("El espacio fue reasignado al doble.\n");
        free(punt);
        }
    else
        printf("\nError al reservar la memoria.");

    return 0;
}