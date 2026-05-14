#include <stdio.h>
void validar_n(int *n){
	while ( *n < 0 ){
		printf("Potencia invalida. Ingrese un numero positivo: ");
		scanf("%i", &(*n));
	}
}

int main(){
	int a, n, i, producto;
	
	printf("Ingrese un numero: ");
	scanf("%i", &a);
	printf("Ingrese una potencia: ");
	scanf("%i", &n);
	producto= a;
	validar_n(&n);
	for (i=1; i<n; i++){
		producto *= a;

	}
	printf("El producto final es: %i", producto);
	return 0;
}
