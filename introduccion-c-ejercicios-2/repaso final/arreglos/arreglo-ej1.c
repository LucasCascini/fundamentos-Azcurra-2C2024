/*1)  Dado  n  entero  positivo  y  un  listado  de  n  números  reales,  almacenar  los 
números en un vector en el orden de entrada. Informar el contenido del vector 
indicando la posición ocupada por cada número a partir de la primera posición.*/

#include <stdio.h>

void cargar_vector(int vec[], int ML){
    int i;

    for(i=0; i<=ML; i++){
        printf("Pos %i: ", i);
        scanf("%i", &vec[i]);
    }
}

void mostrar_vector(int vec[], int ML){
    int i;
    for(i=0; i<=ML; i++)
        printf("\nPos: %i \tNum: %i", i, vec[i]);
    printf("\n");
}

int main(){
    int n;
    printf("Ingrese la longitud del vector: ");
    scanf("%i", &n);

    int vec[n];

    cargar_vector(vec, n-1);
    mostrar_vector(vec, n-1);

    return 0;
}