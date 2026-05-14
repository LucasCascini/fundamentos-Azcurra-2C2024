/*) Se tienen los siguientes datos de los empleados de una empresa: 
Apellido y Nombre (35 caracteres) 
Fecha de Nacimiento (día, mes y año) 
Fecha de Ingreso (día, mes y año) 
Sueldo Básico
Se conoce la cantidad N de empleados y la fecha de procesamiento. 
Se pide: Imprimir un listado con los apellidos y nombres de las personas 
que cumplan años en el mes y calcular e informar una suma de regalo 
equivalente al uno por mil del sueldo por cada año cumplido.*/
#include <stdio.h>
#include <string.h>
#define MAX 5

typedef struct{
	char nombrecompleto[35];
	int nacimiento[3];
	int ingreso[3];
	float sueldo;
	
} Tstruct;

void cargar_empleados(Tstruct empleados[MAX]){
	int i;
	for ( i=0; i<MAX; i++){
		printf("\nIngrese su nombre completo: ");
		scanf("%s", empleados[i].nombrecompleto);
		
		printf("Ingrese su anio de nacimiento: ");
		scanf("%d", &empleados[i].nacimiento[0]);
		printf("Ingrese su mes de nacimiento: ");
		scanf("%d", &empleados[i].nacimiento[1]);
		printf("Ingrese el dia en que nacio: ");
		scanf("%d", &empleados[i].nacimiento[2]);
		fflush(stdin);
		
		printf("Ingrese su fecha de ingreso. ");
		printf("Anio: ");
		scanf("%d", &empleados[i].ingreso[0]);
		printf("Mes: ");
		scanf("%d", &empleados[i].ingreso[1]);
		printf("Dia: ");
		scanf("%d", &empleados[i].ingreso[2]);
		fflush(stdin);
		
		printf("Ingrese su sueldo actual: ");
		scanf("%f", &empleados[i].sueldo);
		fflush(stdin);
	}
}

void mostrar(Tstruct empleados[MAX]){
	int i;
	for ( i=0; i<MAX; i++){
		printf("\n\nEmpleados[%i]", i);
		printf("\nNombre: %s", empleados[i].nombrecompleto);
		printf("\nFecha de nacimiento: %i/%i/%i", empleados[i].nacimiento[0], empleados[i].nacimiento[1], empleados[i].nacimiento[2]);
		printf("\nFecha de ingreso: %i/%i/%i", empleados[i].ingreso[0], empleados[i].ingreso[1], empleados[i].ingreso[2]);
		printf("\nSueldo actual: %.2f", empleados[i].sueldo);
	}
}

void regalar(Tstruct empleados[MAX], int mes_actual){
	int i;
	printf("\nLISTADO DE REGALOS POR CUMPLIR EN EL MES ACTUAL\n");
	for ( i=0; i<MAX; i++){
		if ( empleados[i].nacimiento[1] == mes_actual )
			printf("\nNombre: %s Regalo: %d!!", empleados[i].nombrecompleto, (int)1000*(2024-empleados[i].nacimiento[0]));
	}
}


int main(){
	int mes_actual;
	
	Tstruct empleados[MAX];
	cargar_empleados(empleados);
	mostrar(empleados);
	
	printf("\nIngrese el mes actual: ");
	scanf("%i", &mes_actual);
	regalar(empleados, mes_actual);
	
	return 0;
}
