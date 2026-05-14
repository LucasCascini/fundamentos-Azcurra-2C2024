#include <stdio.h>

int sumar_todo(int num, int num2){
	int suma = 0;
	if(num<num2){
		
		for(num; num<=num2; num++)
			suma += num;
			printf("%i\n", num);
			printf("%i\n", suma);
		}
	else if(num2<num){
	
		for(num2; num2==num; num2++)
			suma+=num2;
			}
	else
		suma = num + num2;
	
	
return suma;
}

int main(){
	printf("La suma de todos los numeros entre -2 y 2 es: %i\n", sumar_todo(-2, 2));
	printf("La suma de todos los numeros entre 5 y 10 es: %i\n", sumar_todo(5, -10));
	printf("La suma de todos los numeros entre 0 y -4 es: %i\n", sumar_todo(0, -4));
	printf("La suma de todos los numeros entre 10 y 15 es: %i\n", sumar_todo(10, 15));
	printf("La suma de todos los numeros entre -3 y -35 es: %i\n", sumar_todo(-3, -35));
	
	return 0;
}

