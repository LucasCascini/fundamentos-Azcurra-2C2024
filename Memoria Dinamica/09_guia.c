/*9) Reservar memoria para almacenar una palabra ingresada por el usuario, es
leída en una cadena auxiliar, luego copiada a memoria dinámica, recordando
que se requiere adicionar un carácter de fin de cadena*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MF 100
void leer_cadena(char *cadena_aux[]){
    printf("Ingrese una cadena para crear otra con ese espacio. ");
    fgets((*cadena_aux), MF, stdin);
}

char* crear_cadena(char cadena_aux[]){
    return (char *)malloc(sizeof(strlen(cadena_aux)));
}

int main(){
    char* cadena;
    char cadena_aux[MF];

    leer_cadena(&cadena_aux);
    cadena = crear_cadena(cadena_aux);
    if(cadena != NULL)
        printf("%s", )
    
    return 0;
}
