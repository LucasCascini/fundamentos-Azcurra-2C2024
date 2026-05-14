#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define TAMANIO 3
#define NO_ENCONTRADO -1
/* definimos una estructura alumno */
typedef struct  
{
     char nombre[30];
     int padron;
     char email[50];
     int notas[2] ;
     float promedio;
} alumno;

void mejor_promedio(alumno vec[TAMANIO]){
	int i;
	float max=0;
	char mejor[30];
	for ( i=0; i<TAMANIO; i++)
		if ( vec[i].promedio > max){
			max= vec[i].promedio;
			strcpy( mejor, vec[i].nombre);
		}
	printf("\nEl alumno con mejor promedio es %s y su promedio es %f\n", mejor, max );
}

void promedio_general(alumno vec[TAMANIO]){
	int i, suma=0;
	for ( i=0; i<TAMANIO; i++){
		suma+=(vec[i].notas[0]);
		printf("Suma vale %d", suma);
	}
	printf("\nEl promedio general del primer parcial entre todos los alumnos es %f\n", (float)suma/TAMANIO);
}

void ordenar_ascendente(alumno vec[TAMANIO]){
	int i, j;
	alumno aux;
	for ( i=1; i<TAMANIO; i++ )
		for ( j=0; j<TAMANIO-i; j++ )
			if ( vec[j].padron > vec[j+1].padron){
				aux=vec[j];
				vec[j]=vec[j+1];
				vec[j+1]=aux;
			}
}

int buscar_padron(alumno vec[TAMANIO], long padron){
	int posicion, inf, sup, mit;
	bool termino=false;
	inf=0;
	sup=TAMANIO-1;
	while ( !termino ){
		if ( (padron < vec[inf].padron) || ( padron > vec[sup].padron ) ){
			termino=true;
			posicion=NO_ENCONTRADO;
		}
		else{
			mit = inf + ((sup-inf)/2);
			if ( padron == vec[mit].padron ){
				termino=true;
				posicion=mit;
			}
				else if ( padron > vec[mit].padron )
					inf=mit+1;
				else
					sup=mit-1;
		}
	}	
	return posicion;
}


void mostrar_alumno(alumno vec[TAMANIO], int posicion){
	
	printf("\nNombre: %s", vec[posicion].nombre);
	printf("\nPadron: %i", vec[posicion].padron);
	printf("\nEmail: %s", vec[posicion].email);
	printf("\nNota del parcial 1: %i", vec[posicion].notas[0]);
	printf("\nNota del parcial 2: %i", vec[posicion].notas[1]);	
}

void cargar(alumno vec[TAMANIO])
{
    int i;
    for(i=0;i<TAMANIO;i++)
    {
        printf("\nIngrese el Nombre:\n");
        scanf("%s",vec[i].nombre);

        printf("Ingrese el padron:\n");
        scanf("%d",&vec[i].padron);

        printf("Ingrese el email:\n");
        scanf("%s",vec[i].email);

        printf("Ingrese la nota del Parcial 1:\n");
        scanf("%d",&vec[i].notas[0]);

        printf("Ingrese la nota del Parcial 2:\n");
        scanf("%d",&vec[i].notas[1]);

	vec[i].promedio = (float)(vec[i].notas[0] + vec[i].notas[1])/2;
    }
}

void mostrar(alumno vec[TAMANIO])
{
    int i;
    for(i=0;i<TAMANIO;i++)
    {
 	printf("\n\n Alumnos[%d]",i);
	printf("\n nombre: %s ", vec[i].nombre);
	printf("\n padron: %d ", vec[i].padron);	
	printf("\n email: %s ", vec[i].email);
	printf("\n Nota Parcial 1: %d Nota Parcial 2: %d", vec[i].notas[0],vec[i].notas[1]);
	printf("\n promedio Cd: %.2f ", vec[i].promedio);
    }
}

int main(void)
{
    alumno Alumnos[TAMANIO];
	int padron, posicion;
    // cargo los elementos con funcion cargar
    cargar(Alumnos);

 	/* Muestro datos del primer elemento de la tabla*/
    mostrar(Alumnos);
	
	// Muestro el mejor promedio y el nombre del alumno
	mejor_promedio(Alumnos);
	
	// Muestro el promedio general de notas del primer parcial
	promedio_general(Alumnos);
	
	// Ordeno por burbujeo todo
	ordenar_ascendente(Alumnos);
	
	// Muestro datos
	mostrar(Alumnos);
	
	// Pido un padron, y lo busco
	printf("\n\nIngrese un padron para ver los datos del alumno.\n");
	scanf("%i", &padron);
	posicion= buscar_padron(Alumnos, padron);
	if ( posicion != -1)
		mostrar_alumno(Alumnos, posicion);
	
	return 0;
}
