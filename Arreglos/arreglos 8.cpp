/*) Dado un vector a de longitud n y un elemento p del mismo tipo que los 
elementos del vector, buscar p en el vector a y devolver la posición que ocupa 
en caso de encontrarlo o una señal en caso contrario. Suponer que no hay 
repeticiones. EL VECTOR ESTÁ ORDENADO DE FORMA ASCENDENTE*/

#include <stdio.h>
#include <stdbool.h>
#define MF 10
#define NO_ENCONTRADO -1000
typedef int lvec[MF];

void almacenar_valores(lvec vec, int ML){
	int i;
	for( i=0; i<=ML; i++){
		printf("Ingrese el %i valor del vector: ", i);
		scanf("%i", &vec[i]);
	}
}

void ordenar_vector(lvec vec, int ML){ //ORDENAMIENTO POR INSERCION
	int k, i, aux;
	
	for( k=1; k<=ML; k++){
		aux=vec[k];
		i=k-1;
		while (( i>=0) && (aux<vec[i])){
			vec[i+1]=vec[i];
			i=i-1;
		}
		vec[i+1]=aux;
	}
}

void mostrar(lvec vec, int ML){
	int i;
	printf("El vector fue ordenado por insercion y quedo asi: ");
	for( i=0; i<=ML; i++)
		printf("\nPos:    %i          Num:      %i", i, vec[i]);
	printf("\n");
}

int busqueda_binaria(lvec vec, int ML, int num){
	int sup, inf, mit, posicion;
	bool termino=false;
	inf=0;
	sup=ML;
	
	while (!termino){
		if (( num > vec[sup]) || ( num < vec[inf] )){
			posicion=NO_ENCONTRADO;
			termino=true;}
		else{
			mit = inf + ((sup-inf)/2);
			if ( vec[mit] == num ){
				posicion=mit;
				termino=true;}
				else if ( num > vec[mit] )
					inf=mit+1;
				else
					sup=mit-1;
				
			}
	}
	return posicion;
}


int main(){
	lvec vec;
	int num, posicion;
	
	almacenar_valores(vec, MF-1);
	ordenar_vector(vec, MF-1);
	mostrar(vec, MF-1);
	
	printf("Que numero desea buscar en el vector? ");
	scanf("%i", &num);
	posicion=busqueda_binaria(vec, MF-1, num);
	if ( posicion == NO_ENCONTRADO)
		printf("El numero no fue encontrado");
	else
		printf("El numero buscado esta en la posicion %i del vector. \n", posicion);
	
	return 0;
}
