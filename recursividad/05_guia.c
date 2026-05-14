/*5) Desarrollar una función recursiva para obtener en mayor valor en un vector
de números enteros.*/
#include <stdio.h>
#define MF 10
typedef int tvec[MF];

int encontrar_mayor(tvec vec, int mayor, int i){
    if(i<MF)
        if(vec[i] > mayor)
            return encontrar_mayor(vec, vec[i], i+1);
        else
            return encontrar_mayor(vec, mayor, i+1);
    return mayor;
}

int main(){
    tvec vec = {2, 34, 54, 65, 1, 87, 6, 90, 54, 103};
    int mayor=0;

    mayor = encontrar_mayor(vec, 0, 0);
    printf("El mayor numero del vector es el %i.\n\n", mayor);

    return 0;
}