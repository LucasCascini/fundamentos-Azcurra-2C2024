/*Desarrollar en lenguaje C una función recursiva que compruebe si un número es binario.
Nota: un número binario está formado únicamente por ceros y unos.*/
#include <stdio.h>
#include <stdbool.h>

bool es_binario(int N){
    if (N%10 != 0 && N%10 != 1)
        return false;
    if (N==0 || N==1)
        return true;
    return (es_binario(N/10));
}


int main(){
    int numero = 1010;
    if (es_binario(numero))
        printf("El numero %i es binario.", numero);
    else
        printf("El numero %i es decimal.", numero);
    return 0;
}