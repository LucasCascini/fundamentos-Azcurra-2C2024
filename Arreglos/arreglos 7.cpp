/*) Dado un vector a de longitud n y un elemento p del mismo tipo que los 
elementos del vector, buscar p en el vector a y devolver la posición que ocupa 
en caso de encontrarlo o una señal en caso contrario. Suponer que no hay 
repeticiones.*/

#include <stdio.h>
#include <stdbool.h>
#define MF 10

typedef int lvec[MF];

void almacenar_val(lvec vec, int ML){
	int i;
	printf("Ingresara 10 enteros positivos en el vector. \n");
	for( i=0 ; i<=ML ; i++){
		printf("Ingrese un entero: ");
		scanf("%i", &vec[i]);
	}
}

int buscar_num(lvec vec, int ML, int num){
	
	bool encontro=false;
	int posicion, i;
	
	posicion= -1;
	i=0;
	
	while ( !encontro && i<=ML ){
		if (vec[i]==num){
			posicion=i;
			encontro=true;
	}
		i++;
	}

	return posicion;
}

void mostrar_posicion(lvec vec, int posicion, int num){
	if ( posicion==-1 )
		printf("El numero %i no se encontro en el vector. ", num);
	else
		printf("El numero %i se encontro en la posicion %i del vector. ", num, posicion+1);
}


int main(){
	lvec vec;
	int num, posicion;
	
	almacenar_val(vec, MF-1);
	
	printf("Que valor desea buscar en el vector? ");
	scanf("%i", &num);
	
	posicion=buscar_num(vec, MF-1, num);
	mostrar_posicion(vec, posicion, num);
	
	return 0;
}
