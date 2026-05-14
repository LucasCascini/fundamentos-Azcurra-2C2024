/*3) Desarrollar una función recursiva para realizar una búsqueda binaria en un
vector*/

#include <stdio.h>
#include <stdbool.h>

typedef int tvec[10];

int busqueda_recursiva(tvec vector, int buscado, int sup, int inf, int mit){

    if (buscado == vector[mit])
        return mit;
    else if (buscado < vector[mit]){
        sup = mit-1;
        return(busqueda_recursiva(vector, buscado, sup, inf, inf +(sup-inf)/2));
    }
    else if (buscado > vector[mit]){
        inf = mit+1;
        return(busqueda_recursiva(vector, buscado, sup, inf, inf +(sup-inf)/2));
    }
    return -1;
}




int main(){
    tvec vector= {2, 23, 45, 55, 65, 65, 67, 78, 100, 101};
    int buscado, posicion, ML=9;

    printf("Que numero desea buscar?");
    scanf("%i", &buscado);
    posicion =busqueda_recursiva(vector, buscado, ML, 0, ML/2);

    if ( posicion != -1)
        printf("El numero %i está en la posicion %i del vector. ", buscado, posicion);
    else
        printf("El numero %i no está en el vector. ", buscado);

    return 0;
}