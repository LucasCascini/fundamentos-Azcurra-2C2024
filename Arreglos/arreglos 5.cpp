/*5) Cargar un conjunto de números de documento en un vector. No se conoce la 
cantidad de datos válidos. Informar el número de documento más alto del 
conjunto y la posición que ocupa. Puede haber repetición, en este caso 
informar todas las posiciones que ocupa. */

#include <stdio.h>
#define MF 10
typedef long lvec[MF];

void cargar_docs(lvec vec){
	int i=0;
	long doc;
	do{
		printf("Ingrese un numero de documento (0 para terminar): ");
		scanf("%ld", &vec[i]);
		i++;
	}while ((vec[i-1]!=0) && (i <= MF-1));
}

long devolver_max(lvec vec, int ML){
	long max=vec[0];
	int i=1;
	do{
		if (vec[i] > max)
			max = vec[i];
		i++;
	}while( (i <= ML) && (vec[i]!=0) );
	
	return max;
}

int devolver_cantidad(lvec vec, long max, int ML){
	int cantidad=0;
	int i=0;
	do{
		if (vec[i] == max)
			cantidad++;
		i++;
	}while(( i <= ML ) && (vec[i-1]!=0));
	return cantidad;
}

void mostrar_posiciones(lvec vec, long max, int ML, int cantidad){
	int i=0;
	int mostrado=0;
	printf("Y las posiciones en las que aparece son las siguientes: \n");
	do{
		if (vec[i] == max){
			printf("Pos  =  %i\n", i+1);
			mostrado++;}
		i++;
	}while(i<=ML && vec[i-1]!=0 && mostrado < cantidad);
}

int main(){

	lvec vec={0};
	long max;
	int cantidad;
	
	cargar_docs(vec);
	max= devolver_max(vec, MF-1);
	printf("\nEl DNI mas grande es:  %ld \n", max);
	printf("Sos el mas chiquitito :) \n");
	
	cantidad=devolver_cantidad(vec, max, MF-1);
	printf("\nEl DNI %ld esta %i veces en la lista\n", max, cantidad);
	
	mostrar_posiciones(vec, max, MF-1, cantidad);

	return 0;
}
