/*2) Dado un archivo de números enteros, generar otro archivo que contenga
aquellos que son primos en el primero.*/

#include <stdio.h>
#include <stdbool.h>

typedef int num;

void ingresar_numeros(FILE *arNums){
    num numero;
    arNums = fopen("numerines.dat", "wb");

    printf("Ingrese un numero, 0 para terminar: ");
    scanf("%i", &numero);
    while ( numero != 0){
        fwrite(&numero, sizeof(numero), 1, arNums);
        printf("\nIngrese un numero, 0 para terminar: ");
        scanf("%i", &numero);
    }
    fclose(arNums);
}

int transcribir_primos(FILE *arNums, FILE *arPrimos){
    num numero;
    bool primo=true;
    int i=0;
    arNums = fopen("numerines.dat", "rb");
    arPrimos = fopen("primos.dat", "wb");

    fread(&numero, sizeof(numero), 1, arNums);
    while ( !feof(arNums)){
        i=2;
        primo=true;
        while ( i<= numero/2 && primo ){
            if ( numero%i == 0)
                primo = false;
            else
                i++;
            }
        if (primo)
            fwrite(&numero, sizeof(numero), 1, arPrimos);
        fread(&numero, sizeof(numero), 1, arNums);
    }
    fclose(arNums);
    fclose(arPrimos);
    return 0;
}

void mostrar_primos(FILE *arPrimos){
    arPrimos = fopen("primos.dat", "rb");
    num numero;
    fread(&numero, sizeof(numero), 1, arPrimos);
    while (!feof(arPrimos)){
        printf("%i, ", numero);
        fread(&numero, sizeof(numero), 1, arPrimos);
    }
    printf("\n");
    fclose(arPrimos);

}

int main(){
    FILE *arNums, *arPrimos;

    ingresar_numeros(arNums);
    transcribir_primos(arNums, arPrimos);
    mostrar_primos(arPrimos);

    return 0;
}