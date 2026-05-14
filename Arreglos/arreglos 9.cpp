/*Dado un vector a de longitud n ordenado ascendente y un elemento p del 
mismo tipo que los elementos del vector, intercalar p en el vector a de modo 
que siga ordenado.*/

#include <stdio.h>
#define MF 10
typedef int lvec[MF];

void almacenar_valores(lvec vec, int ML){
	int i=0;
	do{
		printf("Ingrese un numero entero al vector, 0 para terminar: ");
		scanf("%i", &vec[i]);
		i++;
	}while (( i<=ML ) &&( vec[i-1]!=0 ));
	printf("\n");
}

void ordenar(lvec vec, int ML){
	int i, k, aux;
	
	for ( k=1; k<=ML; k++){
		i=k-1;
		aux=vec[k];
		while ( (i>=0) && (aux<vec[i]) && (vec[k]!=0)){
			vec[i+1]=vec[i];
			i=i-1;
		}
		vec[i+1]=aux;
	
	}
}

void mostrar(lvec vec, int ML){
	int i;
	for( i=0; i<=ML; i++)
		printf("Pos: %i     Val: %i\n", i, vec[i]);
}

void insertar(lvec vec, int ML, int insertado){
	int i=ML;
	vec[ML]=insertado;
	while ( (i>=0) && ( insertado<vec[i] ) ){
		vec[i+1]=vec[i];
		vec[i]=insertado;
		i--;
	}
	
		
}

int main(){
	int insertado;
	lvec vec={0};
	almacenar_valores(vec, MF-1);
	ordenar(vec, MF-1);
	mostrar(vec, MF-1);
	printf("Ingrese el entero a insertar en el vector: ");
	scanf("%i", &insertado);
	insertar(vec, MF-1, insertado);
	mostrar(vec, MF-1);
	
	return 0;
}
