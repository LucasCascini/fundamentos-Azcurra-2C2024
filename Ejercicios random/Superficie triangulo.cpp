#include <stdio.h>

int main()
{ 	
	int base, altura;
	printf("Ingrese la base del triangulo: \n");
	scanf("%d", &base);
	printf("Ingrese la altura del triangulo: \n");
	scanf("%d", &altura);
	printf("La superficie del triangulo es: %d\n", (base*altura)/2);

	return 0;
}

