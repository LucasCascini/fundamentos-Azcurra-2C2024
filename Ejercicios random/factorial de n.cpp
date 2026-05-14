#include <stdio.h>

int calcular_factorial(int n){

	if (n == 0 || n == 1)
		return 1;
	else
	{	int i;
		int factorial = 1;
		for (i=2; i<=n; i++)
			factorial=factorial * i;
		return factorial;
	}
}
int main(){
	int n, factorial;
	
	printf("Ingrese un numero entero positivo: ");
	scanf("%i", &n);
	if ( n < 0)
		printf("No se puede calcular el factorial del numero ingresado. ");
	else
		printf("El factorial de %i es %i", n, calcular_factorial(n));
	
	return 0;
}
