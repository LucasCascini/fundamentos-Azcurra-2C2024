/*Escribir una función que reciba como parámetro una cadena de caracteres y
devuelva la cantidad de dígitos numéricos que hay en la cadena.*/
#include <stdio.h>
#include <string.h>
#define MF 20

typedef char tvec[MF];


int encontrar_digitos(tvec cadena){
    int i, digitos=0;
    for(i=0; i<=strlen(cadena); i++){
        if(cadena[i]>='0' && cadena[i]<='9')
            digitos++;
    }
    return digitos;
}

int main(){
    tvec cadena;
    printf("Ingrese una cadena: ");
    scanf("%s", cadena);
    printf("\nLa cadena tiene %i digitos numericos.", encontrar_digitos(cadena));


    return 0;
}