/*1) Dado un archivo de números enteros mayores o iguales que 0, generar otro
archivo que almacene los factoriales de cada número del registro
correspondiente del archivo de entrada.*/
#include <stdio.h>
#include <stdbool.h>

void ingresar_numeros(FILE *arEntrada){
    arEntrada = fopen("numeros.dat", "wb");
    int numero;

    printf("\nIngrese un numero, 0 para terminar: ");
    scanf("%i", &numero);
    while (numero != 0){
        fwrite(&numero, sizeof(numero), 1, arEntrada);
        printf("Se agrego el numero %i", numero);
        printf("\nIngrese un numero, 0 para terminar: ");
        scanf("%i", &numero);
    }
    fclose(arEntrada);
}

int calcular_factoriales(FILE *arEntrada, FILE *arSalida){
    arEntrada = fopen("numeros.dat", "rb");
    arSalida = fopen("factoriales.dat", "wb");
    int numero, factorial, i, N;

    fread(&numero, sizeof(numero), 1, arEntrada);
    while (!feof(arEntrada) ){
        factorial = 1;
        for (i=1; i<=numero; i++)
            factorial = factorial * i;
        fwrite(&factorial, sizeof(factorial), 1, arSalida);
        fread(&numero, sizeof(numero), 1, arEntrada);
    }
    fclose(arEntrada);
    fclose(arSalida);
    return 0;
}

void mostrar_factoriales(FILE * arSalida){
    arSalida = fopen("factoriales.dat", "rb");
    int fact;
    fread(&fact, sizeof(fact), 1, arSalida);
    while(!feof(arSalida)){
        printf("\n%i", fact);
        fread(&fact, sizeof(fact), 1, arSalida);
    }
    fclose(arSalida);
}



int main(){
    FILE *arEntrada, *arSalida;

    ingresar_numeros(arEntrada);
    calcular_factoriales(arEntrada, arSalida);
    mostrar_factoriales(arSalida);

    return 0;
}