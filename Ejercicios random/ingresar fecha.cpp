#include <stdio.h>
#include <stdbool.h>

bool es_bisiesto(int ano){
	int bisiesto=1600;	
	do{
		if (bisiesto == ano){
			return true;
			break;}
		else
			bisiesto+=4;
	}while (bisiesto<=2024);
	return false;
}
void validar_ano(int *ano){
	while (*ano > 2024 || *ano < 0){
		printf("Ingrese un ano entre el 0 y el 2024: ");
		scanf("%i", &(*ano));
	}
}

void validar_mes(int *mes){
	while (*mes < 1 || *mes > 12){
		printf("El numero ingresado es invalido, ingrese un numero entero entre 1 y 12: ");
		scanf("%i", &(*mes));
	}
}

void validar_dia(int *dia, int mes, int ano){
	if ( mes==1 || mes==3 || mes==5 || mes==7 || mes==8 || mes==10 || mes==12){
		while (*dia >  31 || *dia < 1){
			printf("El mes ingresado tiene 31 dias. Ingrese un dia del 1 al 31: ");
			scanf("%i", &(*dia));
		}
	}
	else if ( mes==4 || mes==6 || mes==9 || mes==11){
		while (*dia > 30 || *dia < 1){
			printf("El mes ingresado tiene 30 dias. Ingrese un dia del 1 al 30: ");
			scanf("%i", &(*dia));
		}
	}
	else{
		if (es_bisiesto(ano)){
			while (*dia > 29 || *dia < 1){
			printf("Febrero ese ano tenia 29 dias. Ingrese un numero entre 1 y 29: ");
			scanf("%i", &(*dia));
		}
	}
		else{
		
			while (*dia > 28 || *dia < 1){
				printf("Febrero ese ano tenia 28 dias. Ingrese un numero entre 1 y 28: ");
				scanf("%i", &(*dia));
			}
		}
	}
}

int main(){
	int ano, mes, dia;
	
	printf("Ingrese un ano: ");
	scanf("%i", &ano);
	validar_ano(&ano);
	
	printf("Ingrese un mes: ");
	scanf("%i", &mes);
	validar_mes(&mes);
	
	printf("Ingrese un dia: ");
	scanf("%i", &dia);
	validar_dia(&dia, mes, ano); 
	
	printf("La fecha fue verificada con exito, %i/%i/%i ", dia, mes, ano);
	
	return 0;
}
