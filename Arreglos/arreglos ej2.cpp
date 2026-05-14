#include <stdio.h>
#define MF 10000

typedef float tvec[MF];
/*2) Dado un listado de números reales del cual no se conoce la cantidad, 
almacenar los números en un vector en el orden de entrada. Informar la 
cantidad de números y el contenido del vector indicando la posición ocupada 
por cada número a partir de la primera posición. */

void crear_vector(tvec vec){
	float num;
	int i=0;
	do{
		printf("Ingrese un numero al vector (0 para terminar): ");
		scanf("%f", &num);
		if (num!=0){
			vec[i]=num;
			i++;
		}
	}while (num !=0);

}

void mostrar_cantidad(tvec vec){
	int i=0;
	do{
		if (vec[i]!=0)
			i++;
	}while (vec[i]!=0);
	printf("Se le ingresaron %d elementos al vector. \n", i);
}

void mostrar_posiciones(tvec vec){
	int i=0;
	while(vec[i]!=0)
		{
		printf("Pos: %d		Contenido: %.2f \n", i, vec[i]);
		i++;
		}
}

int main(){
	tvec vec;
	crear_vector(vec);
	mostrar_cantidad(vec);
	mostrar_posiciones(vec);

	
	return 0;
}
