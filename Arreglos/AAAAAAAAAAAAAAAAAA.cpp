#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 2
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
	}
}
int main(){
	int opcion, orden, posicion; 
	char eleccion[]="nombre";
	char buscado[20];
	
	Tstruct empleados[MAX];
	cargar(empleados);
	printf("Ingrese nombre apellido o legajo\n");
	printf("%s", empleados[1].*eleccion);
	
}
