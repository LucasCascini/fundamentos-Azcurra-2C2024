#include <stdio.h>
#include <string.h>
#define MAXIMO 40

int main(){
	int cantidad=0;
	int i=0;
	char nombre[MAXIMO];
	
	printf("Ingrese su nombre completo: ");
	fgets(nombre, MAXIMO, stdin);
	fflush(stdin);
	
	while ( nombre[i] != NULL)	{
		if ( (nombre[i] != 'a') && (nombre[i] != 'e')&& (nombre[i] != 'i') && (nombre[i] != 'o') && (nombre[i] != 'u') && (nombre[i] != 'A') && (nombre[i] != 'E')&& (nombre[i] != 'I') && (nombre[i] != 'O') && (nombre[i] != 'U') && (nombre[i] != ' ') && (nombre[i] != '\n')){
			printf("%c\n", nombre[i]);
			cantidad++;
		}
		i++;
	}
	printf("Cantidad total de consonantes: %i", cantidad);
	
	return 0;
}
