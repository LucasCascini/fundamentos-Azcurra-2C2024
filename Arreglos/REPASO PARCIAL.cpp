#include <stdio.h>
#include <stdbool.h>
#define MF 10
#define NO_ENCONTRADO -9999
typedef int Tvec[MF];

void mostrar(Tvec vec, int ML){
	int i;
	printf("VEC:");
	for ( i=0; i<=ML; i++ )
		printf("\nvec[%i]= %i", i, vec[i]);
}

void ordenar_seleccion(Tvec vec, int ML){
	int i, j, aux;
	for ( i=0; i<=ML; i++ )
		for ( j=i+1; j<=ML; j++ )
			if ( vec[i] > vec[j] ){		// Si vec[i] es mayor a vec[j], pone vec[j] en la posicion i,
				aux=vec[i];				//de esta manera, va encontrando el correcto para cada posicion i.
				vec[i]=vec[j];
				vec[j]=aux;
			}
}

void ordenar_burbujeo(Tvec vec, int ML){
	int i, j, aux;
	for ( i=1; i<=ML; i++ )
		for ( j=0; j<=ML; j++ )
			if ( vec[j] > vec[j+1]){
				aux=vec[j];
				vec[j]=vec[j+1];
				vec[j+1]=aux;
			}
}

void ordenar_insercion(Tvec vec, int ML){
	int k, i, aux;
	for ( k=1; k<=ML; k++){
		aux=vec[k];
		i=k-1;
		while (( i>=0 ) && ( aux < vec[i] )){
			vec[i+1]=vec[i];
			i=i-1;
		}
		vec[i+1]=aux;
	}
}

int busqueda_binaria(Tvec vec, int ML, int num){
	int posicion, inf, sup, mit;
	bool termino=false;
	inf=0;
	sup=ML;
	while ( !termino ){
		if ( (num < vec[inf]) || ( num > vec[sup] ) ){
			termino=true;
			posicion=NO_ENCONTRADO;
		}
		else{
			mit = inf + ((sup-inf)/2);
			if ( num == vec[mit] ){
				termino=true;
				posicion=mit;
			}
				else if ( num > vec[mit] )
					inf=mit+1;
				else
					sup=mit-1;
		}
	}
	
	
	return posicion;
}

int main(){
	Tvec vec={-9, 32, 54, -2, 0, 54, 21, 87, 98, 23};
	int num, posicion;
/*	ordenar_seleccion(vec, MF-1);
	printf("/nEl vector ordenado por seleccion quedo asi:\n");
	mostrar(vec, MF-1);

	ordenar_burbujeo(vec, MF-1);
	printf("\n\nEl vector ordenado por burbujeo quedo asi:");
	mostrar(vec, MF-1);
*/	
	ordenar_insercion(vec, MF-1);
	printf("\nEl vector ordenado por insercion quedo asi:\n");
	mostrar(vec, MF-1);	
	
	printf("\nIngrese el numero a encontrar en el vector: ");
	scanf("%i", &num);
	posicion=busqueda_binaria(vec, MF-1, num);
	if ( posicion == NO_ENCONTRADO )
		printf("\nNo se encontro el numero %i en el vector.", num);
	else
		printf("\nEl numero %i se encuentra en la posicion %i", num, posicion);
	
	
	
	
	
	
	return 0;
}
