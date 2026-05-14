#include <stdio.h>
void validar_numero(int *N){
	while (*N<1 || *N>7){
		printf("Ingrese un numero valido: \n");
		scanf("%i", &(*N));
	};
}
void mostrar_dia(int N){
	switch (N){
		case 1:
			printf("Lunes");
			break;
		case 2:
			printf("Martes");
			break;
		case 3:
			printf("Miercoles");
			break;
		case 4:
			printf("Jueves");
			break;
		case 5:
			printf("Viernes");
			break;
		case 6:
			printf("Sabado");
			break;
		case 7:
			printf("Domingo");
			break;
		};
}
int main(){
	int N;
	printf("Ingrese un numero del 1 al 7 para saber el dia de la semana \n");
	scanf("%i", &N);
	
	// valido el numero
	validar_numero(&N);
	mostrar_dia(N);

	return 0;
}
