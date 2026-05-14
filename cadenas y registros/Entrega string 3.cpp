/*Escribir una función en C, que reciba una cadena de no más de 50 caracteres.
La función debe devolver la cantidad de vocales minúsculas, no acentuadas, que hay en la cadena recibida.
Escribe un programa que haga uso de la función y que la pruebe al menos con 5 casos, por ejemplo:
contar_vocales("El sol es una estrella")
mostrar por cada invocación el valor que devuelve. 
Definir un tipo adecuado para la cadena a utilizar.*/
#include <stdio.h>
#include <string.h>
#define MAXIMO 50

int contar_vocales(char cadena[]){
	int i=0;
	int cantidad=0;
	while ( cadena[i] != NULL ){
		if ( cadena[i]=='a' || cadena[i]=='e' || cadena[i]=='i' || cadena[i]=='o' || cadena[i]=='u'){
			cantidad++;
		}
		i++;
	}
	return cantidad;
}

int main(){

	char cadena1[MAXIMO] = "El sol es una estrella";
	char cadena2[MAXIMO] = "Mi nombre es Lucas Cascini";
	char cadena3[MAXIMO] = "Espero que me haya ido bien en el parcial";
	char cadena4[MAXIMO] = "alkenflanlñmgñamnepgnañ";
	char cadena5[MAXIMO] = "EstE TEXTO NO TIENE MINUSCULAS SIN ACENTO";
	
	printf("La cadena 1 tiene %i vocales minusculas.\n", contar_vocales(cadena1));
	printf("La cadena 2 tiene %i vocales minusculas.\n", contar_vocales(cadena2));
	printf("La cadena 3 tiene %i vocales minusculas.\n", contar_vocales(cadena3));
	printf("La cadena 4 tiene %i vocales minusculas.\n", contar_vocales(cadena4));
	printf("La cadena 5 tiene %i vocales minusculas.\n", contar_vocales(cadena5));
	
	return 0;
}





