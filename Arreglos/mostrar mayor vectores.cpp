#include <stdio.h>
#define MF 10

typedef int l_vec[MF];

void mostrar_mayor(int vec[], int ML){
	int max = vec[0];
	int i;
	for (i=0; i<=ML; i++){
		if (vec[i] > max)
			max = vec[i];
	}
	printf("Max = %4i \n", max);
}
int main(){
	
	l_vec vec_1 = {8, -4, 7, 8, 0};
	mostrar_mayor(vec_1, 4);
		
	l_vec vec_2 = { -4, -7, -10};
	mostrar_mayor(vec_2, 2);
	
	l_vec vec_3 = { 425, -70, 500, 2, 43, 12, -1};
	mostrar_mayor(vec_3, 6);
	
	
	
	return 0;
}
