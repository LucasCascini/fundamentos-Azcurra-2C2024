/*desarrollar una funcion que reciba como parametros un vector de tipo Tvector ya cargado, y su respectivo maximo logico, 
y devuelva el arreglo invertido y la cantidad de intercambios que fueron realizados, pero cumpliendo con las siguientes 
condiciones:
- La inversión debe ser sobre sí mismo, no se puede usar un vector auxiliar
- si las posiciones contienen el mismo valor, no deben ser intercambiadas*/

#include <stdio.h>
#define MAX 1000
typedef int Tvector[MAX];

int invertir_vector(Tvector vec, int ML){
	int i, aux, cantidad;
	cantidad = 0;
	for ( i=0; i<=(ML/2); i++ )
		if ( vec[i] != vec[ML-i] ){
			aux=vec[i];
			vec[i]=vec[ML-i];
			vec[ML-i]=aux;
			cantidad++;
		}
	return cantidad;
}

void mostrar(Tvector vec, int ML){
	int i;
	for ( i=0; i<=ML; i++)
		printf(" %i", vec[i]);
}

int main(){
	Tvector vec={ 1, 2, 3, 4, 5, 6, 7, 8, 9 };
	int ML, cantidad;
	ML=8;
	printf("\nVector normal: ");
	mostrar(vec, ML);
	
	cantidad=invertir_vector(vec, ML);
	printf("\nVector invertido: ");
	mostrar(vec, ML);
	printf("\nCANTIDAD DE INTERCAMBIOS: %i", cantidad);

	return 0;
}
