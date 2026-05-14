#include <stdio.h>
#define MF 5
typedef float lvec[MF];

/* Dado n entero positivo y un listado de n números reales, almacenar los 
números en un vector en el orden de entrada. Informar el contenido del vector 
indicando la posición ocupada por cada número a partir de la primera posición. */
void almacenar_numeros(float vec[], int ML){
	int i;
	for (i=0; i<=ML; i++){
		printf("Ingrese el %i numero de la lista: ", i);
		scanf("%f", &vec[i]);
	}
	
}

void mostrar_numeros(float vec[], int ML){
	int i;
	for (i=0; i<=ML; i++)
		printf("El numero en la posicion %i de la lista es %.2f \n", i+1, vec[i]);
}

int main(){
	
	lvec vec;
	almacenar_numeros(vec, MF-1);
	mostrar_numeros(vec, MF-1);
	return 0;
}
