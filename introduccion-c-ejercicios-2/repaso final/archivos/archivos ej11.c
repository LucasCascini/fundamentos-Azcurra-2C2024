/*11)  Una empresa que transporta carga tiene en un archivo los siguientes datos 
de cada viaje:  
.a.  Nro de patente de del camión  
.b. Destino  
.c.  Costo del viaje  
.d. Peso de la carga en KG  
 
El archivo está ordenado por nro. de patente. Se pide:  
.a.  Informar el nro. de patente del camión que realizó más viajes  
.b. Informar cuántos viajes se realizaron al destino “Córdoba”  
.c.  Grabar en un archivo, para cada camión, número de patente y cantidad 
de kg. Transportados en total.*/

#include <stdio.h>
#define MF 5

typedef struct{
    int patente;
    char destino[20];
    float costo;
    float peso;
}tcamion;
typedef tcamion tvec[MF];

void cargar(FILE *arch){
    int i=0;
    tcamion camion;
    arch = fopen("archivo.dat", "wb");
    while(i<MF){
        printf("Numero de patente: ");
        scanf("%i", &camion.patente);
        printf("Destino: ");
        fgets(camion.destino, MF, stdin);
        printf("Costo: ");
        scanf("%.2f", &camion.costo);
        printf("Peso acarreado: ");
        scanf("%.2f", &camion.peso);
        fwrite(&camion, sizeof(tcamion), 1, arch);
        i++;
    }
    fclose(arch);
}


int main(){
    FILE *archivo;

    cargar(archivo);

    return 0;
}
