/*4) Una empresa de venta de productos alimenticios posee los siguientes 
listados: 
Listado de Stock: Código de producto (entero de 4 cifras), Cantidad en 
stock (real mayor que cero). 
Listado de Productos: Código de producto (entero de 4 cifras), 
Descripción, Precio unitario. 
Listado de Ventas
Código de producto (entero de 4 cifras), Cantidad vendida en una 
venta. 
Los listados de Stock y Productos están ordenados por código y no 
necesariamente todos los registros de uno están en el otro. El listado de 
ventas corresponde a un día y no está ordenado. Se pide :

a) Listar por pantalla la cantidad total vendida por producto. 
b) Listar por pantalla el monto de venta por producto y el monto total. 
c) Listar por pantalla el stock actualizado por producto, eliminando de la 
misma aquellos productos sin existencia y generando una lista aparte de 
faltantes. */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#define MAX 5

typedef struct{
	int codigo;
	char descripcion[25];
	float precio;	
}Tproducto;

typedef struct{
	int codigo;
	int cantidad;
}Tstock;

typedef struct{
	int codigo;
	int vendidos;
}Tventa;

typedef struct{
	int codigo;
	char descripcion[25];
}Tfaltante;

void cargar_productos(Tproducto productos[MAX], int *ML){
	int i=0;
	printf("\t\tINGRESO DE PRODUCTOS");
	printf("\n\nIngrese un codigo (0 para finalizar): ");
	scanf("%d", &productos[i].codigo);
	
	while (i<MAX && productos[i].codigo !=0){
		(*ML)++;
		printf("Ingrese la descripcion del producto, use '_' para los espacios : ");
		scanf("%s", productos[i].descripcion);
		printf("Ingrese el precio del producto: ");
		scanf("%f", &productos[i].precio);
		i++;
		printf("Ingrese un codigo (0 para finalizar): ");
		scanf("%i", &productos[i].codigo);
	}
}

void cargar_stock(Tstock stock[], int *ML){
	int i=0;
	
	printf("\tSTOCK");
	printf("\nIngrese el codigo (0 para terminar): ");
	scanf("%i", &stock[i].codigo);
	while (stock[i].codigo != 0){
		(*ML)++;
		printf("Ingrese la cantidad en stock: ");
		scanf("%i", &stock[i].cantidad);
		i++;
		printf("Ingrese el codigo (0 para terminar): ");
		scanf("%i", &stock[i].codigo);
	}
}

/*void cargar_venta(Tventa ventas[]){
	
}
*/
int main(){
	int MLproductos=0, MLstock=0, MLventas=0;
	Tproducto productos[MAX];
	Tstock stock[MAX];
	Tventa ventas[MAX];
	
	cargar_productos(productos, &MLproductos);
	cargar_stock(stock, &MLstock);
/*	cargar_venta(venta);
	
	ordenar(productos, MLproductos);
	ordenar(stock, MLstock);
	
	listar()
*/	
	
	return 0;
}
