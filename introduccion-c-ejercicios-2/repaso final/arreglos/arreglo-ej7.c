/*7)  Dado  un  vector  a  de  longitud  n  y  un  elemento  p  del  mismo  tipo  que  los 
elementos del vector, buscar p en el vector a y devolver la posición que ocupa 
en  caso  de  encontrarlo  o  una  señal  en  caso  contrario.  Suponer  que  no  hay 
repeticiones.*/

#include <stdio.h>
#include <stdbool.h>
#define MF 10

typedef int tvec[MF];

void encontrar(tvec vec, int buscado, bool *aparece, int *posicion){
    int i=0;
    (*aparece) = false;
    while(i < MF && !(*aparece)){
        if(vec[i] == buscado){
            *aparece = true;
            *posicion = i;
        }else{
            i++;
        }
    }   
}  

int main(){
    tvec vec = {23, 45, 10, 5, 34, 52, 67, 76, 78, 87};
    int buscado;
    int posicion;
    bool aparece;

    printf("Ingrese el número a buscar en el vector: ");
    scanf("%i", &buscado);

    encontrar(vec, buscado, &aparece, &posicion);

    if(!aparece)
        printf("\nEl número no está en el vector\n");
    else
        printf("\nPos: %i\n", posicion);

    return 0;
}