/*5) Cargar un conjunto de números de documento en un vector. No se conoce la 
cantidad  de  datos  válidos.  Informar  el  número  de  documento  más  alto  del 
conjunto  y  la  posición  que  ocupa.  Puede  haber  repetición,  en  este  caso 
informar todas las posiciones que ocupa.*/

#include <stdio.h>
#define MF 50
typedef long tvec[MF];

void cargar_docs(tvec vec){
    int i = 0;
    do{
        printf("\nIngrese un numero de documento (0 para terminar): ");
        scanf("%ld", &vec[i]);
        i++;
    }while(vec[i-1] != 0 && i < MF);
}

int devolver_max(tvec vec){
    int i=0;
    int max = vec[i];
    do{
        if(vec[i] > max)
            max = vec[i];
        i++;
    }while( vec[i-1] != 0);
    printf("\nMAX: %ld\n", max);
    return max;
}

void mostrar_posiciones(tvec vec, int max){
    int i = 0, cantidad = 0;
    do{
        if(vec[i] == max)
            printf("\nPos: %i", i);
        i++;
    }while(vec[i-1] != 0);
    printf("\n");
}

int main(){
    tvec vec;
    int max;
    
    cargar_docs(vec);
    max = devolver_max(vec);
    mostrar_posiciones(vec, max);

    return 0;
}