#include <stdio.h>

void mostrar_datos(int v[], int primer_pos){
	int i;
	for (i=5; i>=primer_pos; i--)
		printf("%i \n", v[i]);
	printf("\n");
}

int main(){
	int v_nros[] = {1, 1, 2, 6, 2, 2};
	
	mostrar_datos(v_nros, 0);
	
	return 0;
}
