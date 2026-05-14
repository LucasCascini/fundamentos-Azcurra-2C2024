#include <stdio.h>
void main()
{
	int num1;
	printf("Ingrese un numero entero: ");
	scanf("%i", &num1);
	if (num1 > 0)
		printf("El numero ingresado es mayor a 0");
	else if (num1<0)
		printf("El numero ingresado es menor a 0");
	else
		printf("El numero es 0");
}
