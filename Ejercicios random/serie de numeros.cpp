#include <stdio.h>

int main(){
	int n, max, min;
	float acumulador, cant_num;
	printf("Ingrese una serie de numeros enteros (0 para terminar): ");
	scanf("%i", &n);
	cant_num=0;
	if ( n != 0 ){
		max=n;
		min=n;
		acumulador=0;
		do{
			cant_num++;
			acumulador += n;
			if ( n < min)
				min=n;
			else if ( n > max)
				max=n;
			else;
			printf("Ingrese una serie de numeros enteros (0 para terminar): ");
			scanf("%i", &n);
			
		}while ( n!=0 );
		printf("Max: %i\n", max);
		printf("Min: %i\n", min);
		printf("Promedio: %.2f\n", acumulador/cant_num);
	}
	else;
	return 0;
}
