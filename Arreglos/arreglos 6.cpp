/*) Dados 2 vectores a y b de longitudes n y m, el primero ordenado ascendente 
y el segundo ordenado descendente, crear un nuevo vector c de n + m
elementos intercalando los elementos de a y b de modo que c quede ordenado 
ascendente.*/

#include <stdio.h>

void almacenar_vec(int vec[], int ML, int numvec){
	int i=0;
	printf("Ingresara numeros enteros al vector %i. \n", numvec);
	do{
		printf("Ingrese un numero: ");
		scanf("%i", &vec[i]);
		i++;
	}while(i<=ML);
	printf("Se finalizo el ingreso de valores al vector %i\n\n", numvec);
}

int orden_ascendente(int vec[], int ML){
	int i, j, aux;
	for (i=1; i<=ML; i++)
		for (j=0; j<=ML; j++)
			if (vec[j] > vec[j+1]){
				aux = vec[j+1];
				vec[j+1] = vec[j];
				vec[j] = aux;
			}
	return 0;
}

int orden_descendente(int vec[], int ML){
	int i, j, aux;
	for( i=1 ; i<=ML ; i++)
		for ( j=0 ; j<=ML ; j++)
			if ( vec[j] < vec[j+1]){
				aux = vec[j+1];
				vec[j+1] = vec[j];
				vec[j] = aux;
			}
	return 0;
}

int almacenar_vec3(int vec1[], int vec2[], int vec3[], int ML1, int ML2){
	int i, j;
	
	for( i=0 ; i<=ML1 ; i++)
		vec3[i] = vec1[i];
		
	for ( j=0 ; j<=ML2 ; j++)
		vec3[j+i+1] = vec2[j];
	
	return 0;
}

void mostrar(int vec[], int ML, int numvec){
	int i;
	printf("El vector %i quedo conformado de la siguiente manera\n", numvec);
	for ( i=0 ; i<=ML ; i++)
		printf("Pos: %i		Valor: %i \n", i+1, vec[i]);
	printf("\n");
}

int main(){
	int MF1=6, MF2=4;
	
	int vec1[MF1];
	int vec2[MF2];
	int vec3[MF1+MF2];
	
	almacenar_vec(vec1, MF1-1, 1);	// ML1: 5	
	orden_ascendente(vec1, MF1-1); //ordeno vec1 por BURBUJEO
	mostrar(vec1, MF1-1, 1); //muestro vec1 ordenado
	
	almacenar_vec(vec2, MF2-1, 2); // ML2:3
	orden_descendente(vec2, MF2-1); //Ordeno vec2 por BURBUJEO
	mostrar(vec2, MF2-1, 2); //muestro vec2 ordenado
	
	almacenar_vec3(vec1, vec2, vec3, MF1-1, MF2-1); // meto todos los valores de vec1 y vec2 en vec3
	orden_ascendente(vec3, MF1+MF2-1); // ordeno vec3 por BURBUJEO
	mostrar(vec3, MF1+MF2-1, 3); //muestro vec3 ordenado
	
	return 0;
}
