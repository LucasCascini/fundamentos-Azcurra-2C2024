/*1) Dado un archivo de números enteros mayores o iguales que 0, generar otro
archivo que almacene los factoriales de cada número del registro
correspondiente del archivo de entrada.*/

#include <stdio.h>
#include <stdlib.h>

void imprimir_factoriales(FILE *arNumeros, FILE *arSalida){
    int numero, resultado, i; 
    arNumeros = fopen("numeros.txt", "rb");
    arSalida = fopen("salida.txt", "a");
    fread(&numero, sizeof(int), 1, arNumeros );
    while (!feof){
        resultado = 0;
        for (i=1; i<=numero; i++)
            resultado *= i;
        fwrite(&numero, sizeof(numero), 1, arSalida);
        fread(&numero, sizeof(numero), 1, arNumeros);
    }
    fclose(arNumeros);
    fclose(arSalida);
}


int main(){
    FILE *arNumeros, *arSalida;
    imprimir_factoriales(arNumeros, arSalida);

    return 0;
}