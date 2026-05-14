/*4) Cargar una serie de números reales en un vector. No se conoce la cantidad 
exacta de datos, pero se sabe que no superan los 100. No se conocen cotas 
para los datos. Informar el valor máximo, la cantidad de veces que aparece y 
la/s posición/es que ocupa.*/
#include <stdio.h>
#define MF 10
typedef float lvec[MF];

void almacenar_nums(lvec vec, int ML){
	int i;
	printf("Ingresará 10 numeros reales a un vector. ");
	for(i=0; i<=ML; i++){
		printf("Ingrese el %i numero: ", i+1);
		scanf("%f", &vec[i]);
	}
}
float devolver_max(lvec vec, int ML){
	int i; 
	float max;
	max=vec[0];
	for (i=1; i<=ML; i++)
		if (vec[i] > max)
			max=vec[i];
	return max;
}

void mostrar_cant(lvec vec, float max, int ML){
	int i, cantidad=0;
	for (i=0; i<=ML; i++){
		if (vec[i] == max)
			cantidad++;
	}
	printf("El numero %.2f aparece %i veces.\n", max, cantidad);
}

void mostrar_pos(lvec vec, float max, int ML){
	int i;
	printf("El numero %.2f se encuentra en las siguientes posiciones del vector: \n\n", max);
	for(i=0 ; i<=ML ; i++)
		if (vec[i] == max)
			printf("Pos = %i\n", i+1);

}

int main(){
	float max;
	lvec vec;
	
	almacenar_nums(vec, MF-1);
	
	max= devolver_max(vec, MF-1);
	printf("El valor maximo es %.2f \n", max);
	
	mostrar_cant(vec, max, MF-1);
	mostrar_pos(vec, max, MF-1);

	return 0;
}
