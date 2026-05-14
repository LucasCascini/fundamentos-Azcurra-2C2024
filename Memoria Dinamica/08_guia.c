/*8) Implementar una función que retorna un puntero a un vector de n valores de
tipo int, todos inicializados en cero, el cual apunta a un bloque de memoria
dinámica, respetando la siguiente declaración. En caso de no poder reservar la
memoria, retornar NULL.*/

#include <stdio.h>
#include <stdlib.h>

int* crear_vector_inicializado(int n){
    int* vector =(int *)calloc(n, sizeof(int));
    if(vector != NULL)
        return vector;
    return NULL;
}

void mostrar_vector(int *vector, int n){
    int i;
    for(i=0; i<n; i++)
        printf("Pos: %i    Num: %i", i, vector[i]);
}

int main(){

    int n;
    int* vector;
    printf("Cuántos numeros desea inicializar? ");
    scanf("%i", &n);

    vector = crear_vector_inicializado(n);
    mostrar_vector(vector, n);
    

    return 0;
}
