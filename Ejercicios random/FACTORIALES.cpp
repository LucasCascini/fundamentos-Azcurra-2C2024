#include <stdio.h>

int calcular_factorial(int factor){
	int resultado = 1;
	if (factor<0){
		for(factor; factor==-1; factor++)
			resultado = resultado * factor;
		}
	else if (factor>0){
		for(factor; factor==1; factor--)
			resultado = resultado * factor;
		}
	else if (factor==0)
		resultado = 1;
return resultado;
		
		
}

int main()
{
	printf("-8! es: %i\n", calcular_factorial(-8));
	printf("0! es: %i\n", calcular_factorial(1));
	printf("1! es: %i\n", calcular_factorial(0));
	printf("5! es: %i\n", calcular_factorial(5));
	return 0;
}

	
	

