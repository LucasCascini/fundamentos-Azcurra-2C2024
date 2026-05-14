#include <stdio.h>
#include <stdbool.h>
#define MAX 500
#define MAX_FILAS 3
#define MAX_COLS 4
typedef int Tmatriz[MAX_FILAS][MAX_COLS];
typedef int Tvector[MAX];

void encontrar_max_y_apariciones(int num, int *maxnum, int *apariciones){
	int digito;
	
	while ( num != 0){
		digito = num % 10;
		if ( digito > *maxnum){
			*maxnum= digito;
			*apariciones=1;}
		else if ( digito == *maxnum)
			(*apariciones)++;
		num = num/10;
	}
	
}

void devolver_impar_y_max_par( Tvector vector, int ML, int (*max_par), bool (*hay_impar)){
	int i;
	(*hay_impar)=false;
	(*max_par)=-1;
	for ( i=0; i<=ML; i++ ){
		if ( ( vector[i]%2 == 0 ) && ( vector[i] > (*max_par) ))
		(*max_par) = vector[i];
		else if ( ( vector[i]%2 == 1 ) && ( !(*hay_impar) ) )
		(*hay_impar) = true;
	}
}
bool encontrar_cero(Tmatriz matriz){

	bool termino = false;
	bool hay_cero = false;
	int i=0, j=0;

	while (! termino && i < MAX_FILAS){
		j = 0;
		while (! termino && j < MAX_COLS){
			if(matriz[i][j] == 0){
				termino = true;
				hay_cero = true;
			}
			j++;
		}
		i++;
	}
	return hay_cero;
}

int main(){
	// 1
	int num, maxnum, apariciones;
	maxnum=0;
	apariciones=0;
	num=382885;
	
	encontrar_max_y_apariciones(num, &maxnum, &apariciones);
	printf("maxnum: %i", maxnum);
	printf("\napariciones: %i", apariciones);
	
	// 2
	Tvector vector={2, 4, 6, 8, 2};
	int ML=4;
	bool hay_impar;
	int max_par;
	devolver_impar_y_max_par( vector, ML, &max_par, &hay_impar);
	printf("\nMax par: %i", max_par);
	printf("\nHay impar: %d", hay_impar);
	
	// 3 
	Tmatriz matriz={{2, 3, 4, 1,},
					{5, 2, 1, 0},
					{4, 2, 5, 0}
					};
	bool habiaCeros = encontrar_cero(matriz);
	printf("\nHabía ceros? %d\n", habiaCeros);


	return 0;
}











