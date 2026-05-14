#include <stdio.h>

/*8) Ingresar un número (del 1 al 12) que representa un mes, indicar la cantidad de
días de dicho mes.*/
void validar_numero(int *N){
	
	while (*N<1 || *N>12){
		printf("Ingrese un numero valido (1 al 12).\n");
		scanf("%i", &(*N));
	}
}

void mostrar_dias(int N){
	if (N==2)
		printf("Febrero tiene 28 dias, o 29 si es ano bisiesto.\n");
		
	else if ( N==1 || N==3 || N==5 || N==7 || N==8 || N==10 || N==12)
		printf("El mes numero %i tiene 31 dias.", N);
		
	else
		printf("El mes numero %i tiene 30 dias.", N);
}

int main(){
	int N;
	printf("Ingrese un numero del 1 al 12 para saber cuantos dias tiene ese mes: \n");
	scanf("%i", &N);
	validar_numero(&N);
	mostrar_dias(N);
	
	return 0;
}


