#include <stdio.h>

int encontrar_mayor(int num1, int num2, int num3){
	int mayor;
	if (num1 > num2 and num1 > num3)
		mayor= num1;
	else if (num2 > num3)
		mayor= num2;
	else
		mayor= num3;
	return mayor;
}


int main(){
	int num1, num2, num3;
	printf("Programa que dice que numero es mayor de los tres ingresados.\n");
	printf("Ingrese el primer numero: \n");
	scanf("%d", &num1);
	printf("Ingrese el segundo numero: \n");
	scanf("%d", &num2);
	printf("Ingrese el tercer numero: \n");
	scanf("%d", &num3);	
	printf("El mayor de los tres es: %i\n", encontrar_mayor(num1, num2, num3));
	
	return 0;
}
