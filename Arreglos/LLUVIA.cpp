/*12) Se tiene un registro de la temperatura por hora (0 a 23) por día (1 a n) de 
un mes, ordenada cronológicamente. Se pide: a) Ingresar el número de mes 
para conocer la cantidad de días registrados. b) Cargar el listado en una matriz 
e informarla en forma bidimensional. c) Informar además la máxima y la mínima 
temperatura por día, la máxima y la mínima temperatura del mes.
*/

// LO HICE CON 6 HORAS Y 7 DIAS, NO HICE EL SWITCH CASE DE MESES.
#include <stdio.h>
#define MAX_HORA 6
#define MAX_DIA 7
typedef float Tmat[MAX_HORA][MAX_DIA];

void cargar(Tmat mat, int ML_HORA, int ML_DIA){
	int i, j;
	for ( i=0; i<=ML_DIA; i++ ){
		printf("\nDia: %i\n", i+1);
		for ( j=0; j<=ML_HORA; j++ ){
			printf("Temp a las %iHs: ", j+1);
			scanf("%f", &mat[i][j]);
		}
	}
}

void mostrar(Tmat mat, int ML_HORA, int ML_DIA){
	int i, j;
	for ( i=0; i<=ML_DIA; i++){
		printf("\nDia: %i  ", i);
		for ( j=0; j<=ML_HORA; j++){
			printf("%.2fC  ", mat[i][j]);
		}
	}
	printf("\n");
}

void mostrar_max_min(Tmat mat, int ML_HORA, int ML_DIA){
	int i, j;
	float maxdia, mindia, maxmensual, minmensual;
	maxmensual=mat[0][0];
	minmensual=mat[0][0];
	for ( i=0; i<=ML_DIA; i++ ){
	
		mindia=999;
		maxdia=-999;
		for ( j=0; j<=ML_HORA; j++ ){
			if ( mat[i][j] < mindia )
				mindia=mat[i][j];
			else if ( mat[i][j]> maxdia )
				maxdia=mat[i][j];
		}
		printf("\nMin Dia %i: %.2f   Max Dia %i: %.2f", i, mindia,i, maxdia );
		if ( maxdia > maxmensual )
			maxmensual=maxdia;
		else if ( mindia < minmensual )
			minmensual=mindia;	
	}
	printf("\n\nMIN MENSUAL: %.2f", minmensual);
	printf("\nMAX MENSUAL: %.2f", maxmensual);
}

int main(){	
	Tmat mat;
	cargar(mat, MAX_HORA-1, MAX_DIA-1);
	mostrar(mat, MAX_HORA-1, MAX_DIA-1);
	mostrar_max_min(mat, MAX_HORA-1, MAX_DIA-1);

	
	return 0;
}

