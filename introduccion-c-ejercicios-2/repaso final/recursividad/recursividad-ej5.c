/*5) Desarrollar una función recursiva para obtener en mayor valor en un vector 
de números enteros. */
#include <stdio.h>
#define MF 5
typedef int tvec[MF];

int obtener_mayor(tvec vec, int mayor, int i){
    if(i == MF)
        return mayor;

    if(vec[i] > mayor)
        mayor = vec[i];
    return obtener_mayor(vec, mayor, i+1);
}

int main(){
    tvec vec = {50, 5, 30, 2, 29};
    printf("El numero mas alto es el %i\n\n", obtener_mayor(vec, vec[0], 0));


    return 0;
}