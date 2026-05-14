#include <stdio.h>

typedef int Tvector[15];

void mostrarNumerosPares(int x){
    if(x%2==0)
    printf("%d\n", x);
    if(x >=2 )
        mostrarNumerosPares(x-1);
}


void mostrarDigitos(int x){ 
    if (x<10)
        printf("%d\n", x);
    else{  
        mostrarDigitos(x/10);
        printf("%d\n", x%10);
    }
}

//- Una función recursiva en C que suma los elementos en las posiciones pares de un arreglo
int sumaPosicionesArray(Tvector vec, int ML){
    if(ML%2 !=0)
        ML--;
    if (ML<0)
        return 0;   
    else
        return vec[ML] + sumaPosicionesArray(vec, ML-2);
}


int main(){
    int x = 11;
    int ML = 15;
    Tvector vec = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
    //mostrarNumerosPares(x);
    //mostrarDigitos(x);
    printf("%d\n", sumaPosicionesArray(vec, ML));

    return 0;
}