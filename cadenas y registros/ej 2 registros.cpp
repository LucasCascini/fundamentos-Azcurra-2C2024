/*2) Se tienen datos de empleados de una empresa según la siguiente 
estructura: 
Apellido, Nombre. 
Legajo 
Dirección: Calle, N°, Localidad, Provincia, Código Postal. 
Fecha de Nacimiento: Día, Mes, Año. 
Fecha de Ingreso: Día, Mes, Año.
Se pide hacer un programa que almacene los datos de todos los 
empleados en una tabla en memoria y que permita obtener un listado 
ordenado por pantalla según distintos ítems, como, por ejemplo, por 
Apellido y Nombre, por número de legajo, por edad, por antigüedad, por 
localidad. 
Utilizar un esquema tipo menú. 
3) Dada la estructura de datos del problema anterior, escribir el algoritmo de 
búsqueda binaria para la búsqueda de un dato correspondiente a los 
campos de Apellido, Nombre o número de legajo, a elección del usuario.*/
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 5
#define NO_ENCONTRADO -1

typedef struct{
	char calle[30];
	int nro;
	char localidad[30];
	char provincia[25];
	int codpostal;	
}Tdir;

typedef struct{
	char nom[20];
	char ape[20];
}Tnombre;

typedef struct{
	Tnombre nombre;
	int legajo;
	Tdir direccion;
	int nacimiento[3];
	int ingreso[3];
}Tstruct;

void cargar(Tstruct empleados[MAX]){
	int i;
	printf("LISTA DE EMPLEADOS\n\n");
	for ( i=0; i<MAX; i++){
		printf("Ingrese su Nombre: ");
		scanf("%s", empleados[i].nombre.nom);
		printf("Ingrese su Apellido: ");
		scanf("%s", empleados[i].nombre.ape);
		printf("Ingrese su legajo: ");
		scanf("%i", &empleados[i].legajo);
		printf("Ahora ingresara su direccion completa\nCalle: ");
		scanf("%s", empleados[i].direccion.calle);
		printf("Numero de calle: ");
		scanf("%i", &empleados[i].direccion.nro);
		printf("Localidad: ");
		scanf("%s", empleados[i].direccion.localidad);
		printf("Provincia: ");
		scanf("%s", empleados[i].direccion.provincia);
		printf("Codigo postal: ");
		scanf("%i", &empleados[i].direccion.codpostal);
		printf("Ingrese su fecha de nacimiento.\nDia: ");
		scanf("%i", &empleados[i].nacimiento[0]);
		printf("Mes: ");
		scanf("%i", &empleados[i].nacimiento[1]);
		printf("Anio: ");
		scanf("%i", &empleados[i].nacimiento[2]);
		printf("Ingrese su fecha de ingreso\nDia: ");
		scanf("%i", &empleados[i].ingreso[0]);
		printf("Mes: ");
		scanf("%i", &empleados[i].ingreso[1]);
		printf("Anio: ");
		scanf("%i", &empleados[i].ingreso[2]);
		printf("\n");
	}
}


void ordenar(Tstruct empleados[MAX], int orden){
	int i, j;
	Tstruct aux;
	switch (orden){
		case 1:
			for ( i=1; i<MAX; i++)
				for ( j=0; j<MAX-i; j++)
					if (strcmp(empleados[j].nombre.nom, empleados[j+1].nombre.nom) > 0){
						aux=empleados[j];
						empleados[j]=empleados[j+1];
						empleados[j+1]=aux;
					}
			break;
		case 2:
			for ( i=1; i<MAX; i++)
				for ( j=0; j<MAX-i; j++)
					if (strcmp(empleados[j].nombre.ape, empleados[j+1].nombre.ape) > 0){
						aux=empleados[j];
						empleados[j]=empleados[j+1];
						empleados[j+1]=aux;
					}
			break;
		case 3:
			for ( i=1; i<MAX; i++)
				for ( j=0; j<MAX-i; j++)
					if ( empleados[j].legajo > empleados[j+1].legajo ){
						aux=empleados[j];
						empleados[j]=empleados[j+1];
						empleados[j+1]=aux;
					}
			break;
		case 4:	
			for ( i=1; i<MAX; i++)
				for ( j=0; j<MAX-i; j++)
					if ( (empleados[j].nacimiento[2] > empleados[j+1].nacimiento[2]) or ((empleados[j].nacimiento[2] == empleados[j+1].nacimiento[2]) and (empleados[j].nacimiento[1] > empleados[j+1].nacimiento[1])) or ((empleados[j].nacimiento[2] == empleados[j+1].nacimiento[2]) and (empleados[j].nacimiento[1] == empleados[j+1].nacimiento[1]) and (empleados[j].nacimiento[0] > empleados[j+1].nacimiento[0]))){
						aux=empleados[j];
						empleados[j]=empleados[j+1];
						empleados[j+1]=aux;
					}
			break;
		case 5:
			for ( i=1; i<MAX; i++)
				for ( j=0; j<MAX-i; j++)
					if ( (empleados[j].ingreso[2] > empleados[j+1].ingreso[2]) or ((empleados[j].ingreso[2] == empleados[j+1].ingreso[2]) and (empleados[j].ingreso[1] > empleados[j+1].ingreso[1])) or ((empleados[j].ingreso[2] == empleados[j+1].ingreso[2]) and (empleados[j].ingreso[1] == empleados[j+1].ingreso[1]) and (empleados[j].ingreso[0] > empleados[j+1].ingreso[0]))){
						aux=empleados[j];
						empleados[j]=empleados[j+1];
						empleados[j+1]=aux;
					}
			break;
		case 6:
			for ( i=1; i<MAX; i++)
				for ( j=0; j<MAX-i; j++)
					if ( strcmp(empleados[j].direccion.localidad, empleados[j+1].direccion.localidad) > 0){
						aux=empleados[j];
						empleados[j]=empleados[j+1];
						empleados[j+1]=aux;
					}
			break;
			
			
	
	}
		
}



void mostrar(Tstruct empleados[MAX]){
	int i;
	for ( i=0; i<MAX; i++){
		printf("\n\nEmpleado: %s, %s", empleados[i].nombre.nom, empleados[i].nombre.ape);
		printf("\nLegajo: %i", empleados[i].legajo);
		printf("\nDireccion: %s %i", empleados[i].direccion.calle, empleados[i].direccion.nro);
		printf("\nProvincia: %s", empleados[i].direccion.provincia);
		printf("\nLocalidad: %s", empleados[i].direccion.localidad);
		printf("\nCodigo postal: %i", empleados[i].direccion.codpostal);
		printf("\nNacimiento: %i/%i/%i", empleados[i].nacimiento[0], empleados[i].nacimiento[1], empleados[i].nacimiento[2]);
		printf("\nIngreso: %i/%i/%i", empleados[i].ingreso[0], empleados[i].ingreso[1], empleados[i].ingreso[2]);
	}
}

void menu(Tstruct empleados[MAX], int *opcion, int *orden, char buscado[20], int *legajo){
		do{
			printf("\nQue desea hacer?");
			printf("\n1: Ver Lista Completa\n2: Buscar un empleado\n3: Salir\n");
			scanf("%i", opcion);
			switch (*opcion){
				case 1:
					do{
						printf("\nPor que criterio desea ordenar la lista? ");
						printf("\n1: Nombre\n2: Apellido\n3: Legajo\n4: Edad\n5: Antiguedad\n6: Localidad\n 7:Salir\n");
						scanf("%i", orden);
						if ( *orden < 1 || *orden > 7)
							printf("\nNumero Invalido.");
					} while ( *orden < 1 || *orden > 7 );
					break;
				case 2:{
					do{
					printf("\nPor que criterio desea entontrar?\n1: Nombre\n2: Apellido\n3: Número de legajo\n");
					scanf("%i", orden);
					if ( *orden > 3 || *orden < 1)
						printf("\nNumero invalido.");
					} while ( *orden < 1 || *orden > 3);
					if ( *orden == 3){
						printf("\nIngrese el legajo a buscar: ");
						scanf("%d", &(*legajo));
					}
					else{
						printf("\nIngrese el Nombre/Apellido/legajo a buscar: ");
						scanf("%s", buscado);}
					break;}
				case 3:
					break;
				}
			} while ( *opcion > 3 || *opcion < 1);
}

int busqueda(Tstruct empleados[MAX], char buscado[20], int orden, int legajo){
	int inf, sup, mit, posicion;
	bool termino=false;
	inf = 0;
	sup = MAX-1;
	switch (orden){
		case 1:{
			while (!termino){
				if ( strcmp(buscado, empleados[inf].nombre.nom)<0 || strcmp(buscado, empleados[sup].nombre.nom)>0){
					termino = true;
					posicion = NO_ENCONTRADO;}
				else {
					mit=(inf + (sup-inf)/2);
					if ( strcmp(buscado, empleados[mit].nombre.nom) == 0){
						posicion = mit;
						termino=true;}
						else if ( strcmp(buscado, empleados[mit].nombre.nom)>0)
							inf = mit+1;
						else
							sup = mit-1;}
			}
			break;
		}
		case 2:{
			while (!termino){
				if (strcmp(buscado, empleados[inf].nombre.ape)<0 || strcmp(buscado, empleados[sup].nombre.ape)>0){
					termino = true;
					posicion = NO_ENCONTRADO;}
				else {
					mit=(inf + (sup-inf)/2);
					if ( strcmp(buscado, empleados[mit].nombre.ape) == 0){
						posicion = mit;
						termino=true;}
					else if ( strcmp(buscado, empleados[mit].nombre.ape)>0)
						inf = mit+1;
					else
						sup = mit-1;}}
			break;}
		case 3:{
			while (!termino){
				if (legajo < (empleados[inf].legajo)|| legajo > (empleados[sup].legajo)){
					termino = true;
					posicion = NO_ENCONTRADO;}
				else {
					mit=(inf + (sup-inf)/2);
					if (legajo == empleados[mit].legajo){
						posicion = mit;
						termino=true;}
					else if ( legajo > empleados[mit].legajo)
						inf = mit+1;
					else
						sup = mit-1;}}
			break;}
		}
	return posicion;
}

void mostrar_empleado(Tstruct empleados[], int posicion){
	printf("\n\nEmpleado: %s, %s", empleados[posicion].nombre.nom, empleados[posicion].nombre.ape);
	printf("\nLegajo: %i", empleados[posicion].legajo);
	printf("\nDireccion: %s %i", empleados[posicion].direccion.calle, empleados[posicion].direccion.nro);
	printf("\nProvincia: %s", empleados[posicion].direccion.provincia);
	printf("\nLocalidad: %s", empleados[posicion].direccion.localidad);
	printf("\nCodigo postal: %i", empleados[posicion].direccion.codpostal);
	printf("\nNacimiento: %i/%i/%i", empleados[posicion].nacimiento[0], empleados[posicion].nacimiento[1], empleados[posicion].nacimiento[2]);
	printf("\nIngreso: %i/%i/%i", empleados[posicion].ingreso[0], empleados[posicion].ingreso[1], empleados[posicion].ingreso[2]);
}

int main(){
	int opcion, orden, posicion, legajo;
	char buscado[20];
	
	Tstruct empleados[MAX];
	cargar(empleados);
	mostrar(empleados);
	while ( opcion != 3){
		menu(empleados, &opcion, &orden, buscado, &legajo);
		switch (opcion){
			case 1:{
				ordenar(empleados, orden);
				mostrar(empleados);
				break;
				}
			case 2:{
				ordenar(empleados, orden);
				posicion=(busqueda(empleados, buscado, orden, legajo));
				if ( posicion == NO_ENCONTRADO)
					printf("\nNo se encontro el usuario.");
				else
					mostrar_empleado(empleados, posicion);
				}
			}
		}
	return 0;
}

