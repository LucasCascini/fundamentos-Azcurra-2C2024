/*11) Escribir un subprograma que dada una matriz de números reales, de n x m, 
devuelva un vector que en cada posición i almacene el elemento
mínimo de cada fila i de la matriz*/
#include <stdio.h>
#define MAX_FIL 3
#define MAX_COL 4
typedef float Tmat[MAX_FIL][MAX_COL];

float encontrar_minimos(Tmat mat, float vec[], int ML_FIL, int ML_COL){
	int i, j;
	float min;
	for ( i=0; i<=ML_FIL; i++){
		min=9999999;
		for ( j=0; j<=ML_COL; j++)
			if ( mat[i][j] < min)
				min=mat[i][j];
		vec[i]=min;
	}
}

void mostrar_mat(Tmat mat, int ML_FIL, int ML_COL){
	int i, j;
	for ( i=0; i<=ML_FIL; i++){
		printf("\nFila %i: ", i);
		for ( j=0; j<=ML_COL; j++)
			printf(" %.2f", mat[i][j]);
	}
}

void mostrar_vec(float vec[], int ML){
	int i;
	printf("\n\nVECTOR CON MINIMOS: ");
	for ( i=0; i<=ML; i++)
		printf("\nMin Fil %i: %.2f", i, vec[i]);
}


int main(){
	Tmat mat={{3.2,4.1,1.1,0},{-2.1,2.3,4.5,1.1},{2.2,3.2,4.3,5.4}};
	float vec[MAX_FIL];
	encontrar_minimos(mat, vec, MAX_FIL-1, MAX_COL-1);
	
	mostrar_mat(mat, MAX_FIL-1, MAX_COL-1);
	mostrar_vec(vec, MAX_FIL-1);
	
}
