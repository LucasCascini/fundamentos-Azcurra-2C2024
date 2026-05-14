#include <stdio.h>


void incrementar(int *numero){
	*numero = *numero + 1;
	printf("Dentro de la funcion, numero es %d\n", *numero);
	
}


int main()
{
	int numero = 10;
	printf("Antes de llamar a la funcion, numero es %d\n", numero);
	incrementar(&numero);
	printf("Despues de llamar a la funcion, numero es %d", numero);
	return 0;
}
