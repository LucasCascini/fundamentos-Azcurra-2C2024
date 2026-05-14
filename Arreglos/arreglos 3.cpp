#include <stdio.h>
#define MF 31
typedef float lvec[MF];

/* Dado un listado de valores numéricos i y x, donde i es un entero mayor que 
0 y x un real, almacenar x en la posición i de un vector. El listado no se ingresa 
ordenado por posición. Informar la cantidad de números y el contenido del 
vector indicando la posición ocupada por cada número a partir de la primera 
posición.*/

void almacenar_valores(lvec vec){
	int i;
	do{
		printf("Ingrese la posicion (1-30) en la que ingresara el valor (0 para terminar): ");
		scanf("%i", &i);
		if (i != 0){
			printf("Ingrese el valor a insertar: ");
			scanf("%f", &vec[i]);
			printf("Se ingreso %.2f en la posicion %i\n\n", vec[i], i);
		}
	}while(i!=0);
	printf("Se ingreso 0. \n");
	
}

void mostrar_todo(lvec vec){
	int i, cantidad=0;
	for(i=1; i<=30; i++)
		if (vec[i]!=0){
			printf("Pos: %i		Contenido: %.2f\n", i, vec[i]);
			cantidad++;
		}
	printf("\n En total hay %i elementos cargados en el vector, de 30 posibles.", cantidad);
	
}



int main(){
	lvec vec={0};
	
	almacenar_valores(vec);
	mostrar_todo(vec);
	
	return 0;
}
