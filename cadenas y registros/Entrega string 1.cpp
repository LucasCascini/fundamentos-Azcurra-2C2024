/*Escribir un programa en C, que:
- declare una cadena para almacenar como máximo 40 caracteres y como valor inicial le asigne tu nombre y apellido
- recorra la cadena e imprima sólo las consonantes, una debajo de la otra
- indique cuantas consonantes hay en tu nombre y apellido*/
#include <stdio.h>
#include <string.h>
#define MAXIMO 40

int main(){
	int cantidad=0;
	int i=0;
	char nombre[MAXIMO] = "Lucas Gabriel Cascini";
	while ( nombre[i] != NULL)	{
		if ( (nombre[i] != 'a') && (nombre[i] != 'e')&& (nombre[i] != 'i') && (nombre[i] != 'o') && (nombre[i] != 'u') && (nombre[i] != 'A') && (nombre[i] != 'E')&& (nombre[i] != 'I') && (nombre[i] != 'O') && (nombre[i] != 'U') && (nombre[i] != ' ')){
			printf("%c\n", nombre[i]);
			cantidad++;
		}
		i++;
	}
	printf("Cantidad total de consonantes: %i", cantidad);
	
	return 0;
}
