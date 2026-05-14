#include <stdio.h>
void es_par(int N){
	if (N%2 == 0)
		printf("El numero %i es par \n", N);
	else
		printf("El numero %i es impar \n", N);
}

void es_positivo(int N){
	if (N > 0)
		printf("El numero %i es positivo.\n", N);
	else if (N < 0)
		printf("El numero %i es negativo.\n", N);
	else
		printf("El numero ingresado es 0.\n");
}
int main(){
	int N;
	printf("Ingrese un numero para saber si es par o impar, y saber si es mayor o menor a 0: ");
	scanf("%i", &N);
	es_par(N);
	es_positivo(N);
	return 0;
}
