/*9)  Dado  un  vector  a  de  longitud  n  ordenado  ascendente  y  un  elemento  p  del 
mismo  tipo  que  los  elementos  del  vector,  intercalar  p  en  el  vector  a  de  modo 
que siga ordenado. */

#include <stdio.h>
#define MF 20
typedef int lvec[MF];

void cargar_nums(lvec vec, int *ML){
    int i=0;
    *ML=0;

    printf("Ingrese un numero al vector (0 para terminar): ");
    scanf("%i", &vec[i]);
    while(vec[i] != 0){
        i++;
        printf("\nIngrese un numero al vector (0 para terminar): ");
        scanf("%i", &vec[i]);
    }
    *ML = i-1;

}

void intercalar(lvec vec, int p, int *ML){
    int i=*ML, aux;
    while( i >= 0 && p < vec[i]){
        vec[i+1] = vec[i];
        i--;
    }
    vec[i+1] = p;
    (*ML)++;
}

void mostrar(lvec vec, int ML){
    int i;
    for(i=0; i<=ML; i++){
        printf("\nPos: %i\t\tNum: %i", i, vec[i]);
    }
    printf("\n");
}

void ordenar(lvec vec, int ML){
    int i, j, aux;
    for(i=1; i<=ML; i++){
        for(j=0; j<=ML-i; j++){
            if( vec[j] > vec[j+1] ){
                aux = vec[j+1];
                vec[j+1] = vec[j];
                vec[j] = aux;
            }
        }
    }
}

int main(){
    lvec vec = {0};
    int p, ML;

    cargar_nums(vec, &ML);
    ordenar(vec, ML);
    mostrar(vec, ML);

    printf("\nIngrese un numero a intercalar: ");
    scanf("%i", &p);
    intercalar(vec, p, &ML);

    mostrar(vec, ML);


    return 0;
}