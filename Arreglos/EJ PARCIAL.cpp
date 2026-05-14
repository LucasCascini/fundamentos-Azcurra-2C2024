/*Dada una matriz cuadrada y un numero N, devolver la suma de los numeros que estén por debajo de la diagonal principal, 
iterar solo la cantidad de veces necesarias*/
#include <stdio.h>
#define MAX 5
typedef int Tmat[MAX][MAX];

void mostrar(Tmat mat){
	int i, j;
	for ( i=0; i<MAX; i++){
		printf("\n");
		for ( j=0; j<MAX; j++)
			printf(" %i", mat[i][j]);
	}
}		

int sumar_bajo_diagonal(Tmat mat, int ML, int divisor){
	int i, j, suma;
	suma=0;
	for ( i=0; i<=ML; i++)
		for ( j=i+1; j<=ML; j++){
			if ( (mat[j][i] % divisor) == 0)
				suma += mat[j][i];
		}
	return suma;
}

int main(){
	int divisor, suma;
	
	Tmat mat={{1,2,3,4,5},{2,4,7,6,4},{6,5,9,7,0},{1,2,3,4,5},{4,5,2,7,6}};
	mostrar(mat);
	
	printf("\nQue numero sera el divisor: ");
	scanf("%i", &divisor);
	
	suma=sumar_bajo_diagonal(mat, MAX-1, divisor);
	printf("\nLa suma de los valores es: %i", suma);
	
	return 0;
}
