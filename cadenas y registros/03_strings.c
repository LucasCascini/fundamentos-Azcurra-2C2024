/*3) contar las palabras*/

#include <stdio.h>
#include <string.h>
#define MF 30
typedef char tstr[MF];

int cant_palabras(tstr cadena){
    int i=0, cantidad=0;
    
    while(cadena[i]!= '\0'){
        if(cadena[i] != ' ' && (cadena[i+1] == ' ' || cadena[i+1] == '\0'))
            cantidad++;
        i++;
    }

    return cantidad;
}

int main(){

    printf("La cantidad de palabras es: %i", cant_palabras(" Hoy es 30 de Junio de 2021 "));
    printf("\nLa cantidad de palabras es: %i", cant_palabras("30/06/2021"));
    printf("\nLa cantidad de palabras es: %i", cant_palabras("El precio es $2.000.- "));
    printf("\nLa cantidad de palabras es: %i", cant_palabras("El sol es amarillo."));
    printf("\nLa cantidad de palabras es: %i", cant_palabras(" "));
    return 0;
    
}