/*Escribir un programa modular en C, que permita listar los datos de los productos que se encuentran en el archivo productos.dat.
La estructura de los registros es la siguiente:
El archivo s�lo se puede leer una vez.
Informar al final del listado, el total de Productos en Stock.
Para la construcci�n del programa, pod�s utilizar el editor del int�rprete o el IDE que prefieras.
Luego copia y pega lo que hayas hecho en la caja de texto de esta actividad y efectu� la entrega de la misma.*/
#include <stdio.h>
typedef struct{
	int codigo;
	char descripcion[30];
	float cantidad;
}t_regProducto;

void listar(FILE *arProductos){
	t_regProducto rproducto;
	float cantidad=0;
	printf("Codigo\tDescripcion\tCantidad\n");
	
	fread(&rproducto, sizeof(rproducto), 1, arProductos);
	while ( !feof(arProductos)){
		printf("%i\t%s\t%.2f\n", rproducto.codigo, rproducto.descripcion, rproducto.cantidad);
		cantidad+= rproducto.cantidad;
		fread(&rproducto, sizeof(rproducto), 1, arProductos);
	}
	printf("\nCantidad total de productos: %.2f", cantidad);
}


int main(){
	FILE *arProductos;
	arProductos = fopen("productos.dat", "rb");
	if (arProductos==NULL)
		printf("No se pudo abrir el archivo\n");
	else{
		listar(arProductos);
		fclose(arProductos);	
	}
	return 0;
}




