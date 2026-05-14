/*2)Escribir una función que reciba como parámetro una cadena de caracteres y
devuelva la cantidad de caracteres no alfabéticos que hay en la cadena.
No tener en cuenta la ñ, ni las vocales acentuadas.*/
#include <stdio.h>
#include <string.h>
#define MF 20

typedef char tstr[MF];

int contar_caracteres(tstr cadena){
    int i, cantidad=0;
    for(i=0; i<strlen(cadena); i++)
        if((cadena[i] >= 'a' && cadena[i]<='z') || (cadena[i] >= 'A' && cadena[i]<='Z'))
            cantidad++;
    return cantidad;
}

int main(){
    tstr cadena;

    printf("Ingrese una cadena: ");
    fgets(cadena, MF, stdin);
    fflush(stdin);

    printf("La cadena tiene %i letras", contar_caracteres(cadena));

    return 0;
}