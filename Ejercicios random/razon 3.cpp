#include <stdio.h>
void validar(int *N){
	while ( *N < 0 ){
	printf("El numero tiene que ser positivo. Ingrese un numero positivo: ");
	scanf("%i", &(*N));
	}	
}
int main(){
	int N, i, producto;
	
	printf("Ingrese un numero: ");
	scanf("%i", &N);
	validar(&N);
	
	producto=1;
	for (i=1; i<=N; i++){
		producto= producto*3;
	} 
	printf("Producto de multiplicar por 3 %i veces: %i", N, producto);
	return 0;
}
