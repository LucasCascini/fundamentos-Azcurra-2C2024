#include <stdio.h>

int main(){
	int horas, valor_hora;
	printf("Ingrese cuantas horas trabajo en el mes: ");
	scanf("%d", &horas);
	printf("Ingrese cual es el valor de la hora trabajada : ");
	scanf("%d", &valor_hora);
	printf("Usted cobro $%d", horas*valor_hora);
	
	return 0;
}
