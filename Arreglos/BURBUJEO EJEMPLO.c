#include<stdio.h>
#include<stdlib.h>

#define MF 5

typedef int tvector[MF];

void mostrar(tvector vector)
{
  int k;    
  for(k=0; k<MF; k++)
    printf("%d ",vector[k]);
}

void ordenar(tvector vector)
{
  int i, j, aux;    
  // método burbujeo
  for(i=1; i<MF; i++){ //ciclo de MF-1 iteraciones
    for(j=0; j<MF-i; j++){ // "burbujeo" del mayor valor
      if(vector[j] > vector[j+1]){  //si corresponde intercambio
         aux=vector[j];
         vector[j]=vector[j+1];
         vector[j+1]=aux;
       }
    }
  }
}


void ordenar_con_seguimiento(tvector vector)
{
  int i, j, aux;    
     
  for(i=1; i<MF; i++){ //ciclo de MF-1 iteraciones
    for(j=0; j<MF-i; j++){ // "burbujeo" del mayor valor
      if(vector[j] > vector[j+1]){  //si corresponde intercambio
         aux=vector[j];
         vector[j]=vector[j+1];
         vector[j+1]=aux;
      }
      mostrar(vector);
      printf("   i= %d   j= %d   j+1= %d \n",i,j,j+1);
    }
    printf("\n");
  }
}


int main(){
  tvector vec={4,3,5,2,1};

  printf("VECTOR ORIGINAL\n");
  mostrar(vec);

  printf("\n\nMETODO DE BURBUJEO\n\n");
  ordenar_con_seguimiento(vec);
       
  printf("\nVECTOR FINAL\n");
  mostrar(vec);
  printf("\n");
       
  return 0;
} 