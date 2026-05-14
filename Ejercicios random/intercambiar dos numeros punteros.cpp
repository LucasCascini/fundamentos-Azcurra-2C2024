#include <stdio.h>

void Intercambiar(int *num1, int *num2){
	int auxiliar = *num1;
	*num1 = *num2;
	*num2 = auxiliar;
	
}

int main(){
	
	printf("funcion que intercambia dos numeros entre si. \n");
	int num1 = 50, num2 = 30;

	printf("Antes de llamar a la funcion, Num1 = %d Num2 = %d \n", num1, num2);
	Intercambiar(&num1, &num2);
	printf("Despues de la funcion, Num1 = %d y Num2 = %d \n", num1, num2);
	
	return 0;
}
