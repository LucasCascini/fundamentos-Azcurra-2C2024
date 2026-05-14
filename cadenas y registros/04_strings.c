/*4. Escribir una función en C que reciba como primer parámetro, una cadena de tipo
t_cadena, y devuelva como segundo parámetro, la misma cadena pero invertida,
sin considerar los blancos.
Sólo se deben invertir las posiciones con caracteres ciertos, y no aquellas
posiciones potenciales a ser utilizadas pero que podrían contener caracteres
inciertos.
Recorrer la cadena a lo sumo una vez.
Declare un tipo t_cadena acorde.
Escribir el programa que incluya a la función y las invocaciones con los
siguientes casos y las impresiones para comprobar que devuelven lo correcto*/
#include <stdio.h>
#include <string.h>
#define MF 30
typedef char tstr[MF];

void invertir_cadena(tstr cad, tstr inv){
    int i, j=0;
    for(i=strlen(cad)-1; i>=0; i--)
        if(cad[i] != ' '){
            inv[j] = cad[i];
            j++;
        }
    
}


int main(){

    tstr cad_invertida;
    invertir_cadena(" ", cad_invertida);
    printf("\n%s", cad_invertida);
    invertir_cadena("234561", cad_invertida);
    printf("\n%s", cad_invertida);
    invertir_cadena("Somos o No somos", cad_invertida);
    printf("\n%s", cad_invertida);
    invertir_cadena("Hola, me llamo Ana.", cad_invertida);
    printf("\n%s\n", cad_invertida);

    return 0;
}