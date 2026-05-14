#include <stdio.h>
#define MF 10

typedef int lvec[10];

void cargar_vector(lvec vec, int ML){
	int i;
	for(i=0; i<=ML; i++){
		printf("Ingrese num: ");
		scanf("%i", &vec[i]);
	}
}

void ordenar_vector(int vec[], int ML){
	int i, j, aux;
	for (i=0; i<=ML; i++)
			for (j=i+1; j<=ML; j++){
				if (vec[i]<vec[j]){
					aux=vec[j];
					vec[j]=vec[i];
					vec[i]=aux;
				}
			}
}

void mostrar_vector(int vec[], int ML){
	int i;
	printf("Numeros del vector: \n");
	for (i=0; i<=ML; i++)
		printf("vec[%i]= %i\n", i, vec[i]);
	printf("TERMINE\n");
}

int main(){
	lvec vec={0};
	cargar_vector(vec, MF-1);
	mostrar_vector(vec, MF-1);
	ordenar_vector(vec, MF-1);
	mostrar_vector(vec, MF-1);
	
	return 0;
}
