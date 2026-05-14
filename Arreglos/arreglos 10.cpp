/*Escribir un programa que cargue 2 (dos) matrices y sus dimensiones, las 
multiplique en caso de ser posible o devuelva una señal si la operación no 
puede realizarse. */
#include <stdio.h>
#define MAX	5

typedef int lmat[MAX][MAX];

void pedir_dimensiones(int *col1, int *col2, int *fil1, int *fil2){
	printf("Ingrese las filas que tendra la matriz 1 (MAX:5) : ");
	scanf("%i", &(*fil1));
	printf("Ingrese las columnas que tendra la matriz 1 (MAX:5) : ");
	scanf("%i", &(*col1));
	printf("Ingrese las filas que tendra la matriz 2 (MAX:5) : ");
	scanf("%i", &(*fil2));
	printf("Ingrese las columnas que tendra la matriz 2 (MAX:5) : ");
	scanf("%i", &(*col2));}

void almacenar_val(int fil, int col, lmat mat){
	int i, j;
	for ( i=0; i<fil; i++)
		for( j=0; j<col; j++){
			printf("Inserte un valor para ingresar a la matriz: ");
			scanf("%i", &mat[i][j]);}
	
	
}

void mostrar(int fil, int col, lmat mat){
	int i, j;
	for ( i=0; i<fil; i++){
		printf("\nFil %i:", i);
		for ( j=0; j<col; j++)
			printf("   %i   ", mat[i][j]);
	}
	printf("\n");
}

void multiplicar_matrices( int fil1, lmat mat1, int fil2, int col2, lmat mat2, lmat mat3){
	int i, j, k;
	for ( i=0; i<fil1; i++)
		for ( j=0; j<col2; j++){
			mat3[i][j]=0;
			for ( k=0; k<fil2; k++)
				mat3[i][j] += mat1[i][k] * mat2[k][j];
		}
}

int main(){
	int col1, col2, fil1, fil2;
	lmat mat1;
	lmat mat2;
	lmat mat3;
	pedir_dimensiones(&col1, &col2, &fil1, &fil2);
	printf("Dimensiones de las matrices: \nMATRIZ 1: %ix%i \nMATRIZ 2: %ix%i\n", fil1, col1, fil2, col2);
	if ( col1 != fil2 )
		printf("No se puede hacer una multiplicacion con las dimensiones dadas.");
	else{	

		printf("\nIngresaremos los valores de la matriz 1: \n");
		almacenar_val(fil1, col1, mat1);
		printf("\nIngresaremos los valores de la matriz 2: \n");
		almacenar_val(fil2, col2, mat2);
		}
		multiplicar_matrices( fil1, mat1, fil2, col2, mat2, mat3);
		mostrar( fil1, col1, mat1 );
		mostrar( fil2, col2, mat2 );
		printf("\nLA MULTIPLICACION DE LAS MATRICES ES LA SIGUIENTE:\n");
		mostrar( fil1, col2, mat3 );
	
	return 0;
}
