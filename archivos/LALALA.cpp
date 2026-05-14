/*Escribir un programa modular en C, que solicite el ingreso de un código de producto, y luego muestre los datos asociados al mismo, que se encuentran en el archivo productos.dat que está debajo.
Si el código de producto no existe, debe mostrarse el mensaje "Código de Producto Inexistente".
El programa debe continuar solicitando el ingreso de códigos de próducto hasta que se ingrese 0.

La estructura de los registros es la siguiente:
*/
#include <stdio.h>
#include <stdbool.h>

typedef struct{
                int codigo;
                char descripcion[30];
                float cantidad;
}t_regProducto;

void buscar(FILE *arProductos){
	t_regProducto rproducto;
	int buscado, opcion=0;
	bool encontrado;
	
	printf("Desea buscar un producto?\n1:SI\n2:NO\n ");
	scanf("%i", &opcion);
	
	if ( opcion == 1 )
		fread(&rproducto, sizeof(rproducto), 1, arProductos);
		
	while ( opcion == 1){
		printf("\nQue codigo desea buscar?\n");
		scanf("%i", &buscado);
		encontrado=false;
		fopen("productos.dat", "rb");
		while ( !feof(arProductos) && !encontrado){
			if ( buscado == rproducto.codigo){
				printf("\nCodigo		Descripcion		Cantidad\n");
				printf("%i		%s		%f", rproducto.codigo, rproducto.descripcion, rproducto.cantidad);
				encontrado=true;
				}
			else
				fread(&rproducto, sizeof(rproducto), 1, arProductos);
		}
		if ( !encontrado )
			printf("\nCodigo de producto inexistente\n\n");
			
		printf("Desea buscar un producto?\n\n1:SI\n2:NO\n ");
		scanf("%i", &opcion);
	
	}
}


int main(){
	FILE *arProductos;
	arProductos = fopen("productos.dat", "rb");
	if ( arProductos == NULL)
		printf("\nNo se pudo leer el archivo.");
	else
		buscar(arProductos);
		fclose(arProductos);	
	return 0;
}

