/*Una librería posee un archivo denominado Stock.dat, cuyos registros contienen el 
código de libro (entero), el código de la editorial (entero), 
el stock actual de dicho libro (entero) y el stock mínimo de dicho libro (entero). 
Dicho archivo no está ordenado y no “entra” en memoria en su totalidad. 

Se pide desarrollar un programa en lenguaje C que procese este archivo y que permita: 

Generar una tabla llamada Pedidos que contenga toda la información de aquellos libros 
cuyo stock actual está por debajo del stock mínimo.  
Asumir que esta tabla tendrá como máximo 100 registros, razón por la cual “ENTRA” EN MEMORIA.*/

#include <stdio.h>
#include <stdbool.h>
#define ML 100

typedef struct{
    int codLibro;
    int codEditorial;
    int stockActual;
    int stockMinimo;
}Treg_Libro;

int armarTabla(FILE *arStock){
    Treg_Libro rlibro;
    Treg_Libro Pedidos[ML];
    int i = 0;

    fread(&rlibro, sizeof(rlibro), 1, arStock );
    while (!feof (arStock) && i<ML){
        if (rlibro.stockMinimo < rlibro.stockActual){
            Pedidos[i].codEditorial = rlibro.codEditorial;
            Pedidos[i].codLibro = rlibro.codLibro;
            Pedidos[i].stockActual = rlibro.stockActual;
            Pedidos[i].stockMinimo = rlibro.stockMinimo;
    
        i++;
        fread(&rlibro, sizeof(rlibro), 1, arStock);
        }
    }
    return 0;
}


int main(){
    FILE *arStock;
    arStock = fopen("Stock.dat", "rb");
    if (arStock == NULL)
        printf("No se pudo leer el archivo. ");
    else
        armarTabla(arStock);
    fclose(arStock);

    return 0;
}







