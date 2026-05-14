#include <stdio.h>
void mostrar_tabla(int i){
	int k;
	for (k=1; k<=10; k++){
		printf("%i * %i = %i\n", i, k, (k*i));
	}
}
int main(){
	int i;
	for (i=1; i<=9; i++)
	{
		printf("Tabla del %i\n", i);
		mostrar_tabla(i);
	}
	return 0;
}

