/*3) Dado un archivo de números enteros entre 0 y 255, imprimir los caracteres
correspondientes según el código ASCII.*/
#include <stdio.h>
#include <string.h>

void cargar_numeros(FILE *arASCII){
    int i;
    char letra;
    arASCII = fopen("ASCII.dat", "wb");
    printf("Ingresara 10 numeros, para ver el codigo ascii en esa posicion. ");
    for(i=0; i<=10; i++){
        printf("Letra %i: ", i);
        scanf("%c", &letra);
        fwrite(&letra, sizeof(char), 1, arASCII);
    }
    fclose(arASCII);
}

void mostrar_caracter(FILE *arASCII){
    char letra;

    arASCII = fopen("ASCII.dat", "rb");

    fread(&letra, sizeof(char), 1, arASCII);
    while(!feof(arASCII)){
        printf("Letra: %c", letra);
        fread(&letra, sizeof(char), 1, arASCII);
    }
    fclose(arASCII);

}


int main(){
    FILE *arASCII;

    cargar_numeros(arASCII);
    mostrar_caracter(arASCII);

    return 0;
}