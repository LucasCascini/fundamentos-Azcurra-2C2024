/*2) Escribir un programa el cual reserve memoria dinámica para almacenar una
cierta cantidad de números enteros (n * int), este valor n debe ser ingresado por
el usuario. Luego solicitarle que ingresé n valores enteros ingresados de a uno y
almacenarlos en la memoria previamente reservada. Mostrar luego todos los
valores ingresados. Liberar la memoria reservada al finalizar el programa*/
#include <stdio.h>
#include <stdlib.h>

void ingresar_valores(int n, int *ptr){
    int i;
    *ptr = malloc(n * sizeof(int));
    if(ptr != NULL)
        for(i=0; i<n; i++){
            printf("Ingrese el %i entero: ", i+1);
            scanf("%i", &ptr[i]);
        }
}

void mostrar_valores(int n, int *ptr){
    int i;
    for(i=0; i<n; i++)
        printf("Pos: %i   Num: %i", i, ptr[i]);
}


int main(){
    int n;
    int *ptr = NULL;

    printf("Cuantos valores desea ingresar?");
    scanf("%i", &n);

    ingresar_valores(n, *ptr);
    mostrar_valores(n, *ptr);

    free(ptr);

    return 0;
}
