/*6) Dados 2 vectores a y b de longitudes n y m, el primero ordenado ascendente 
y  el  segundo  ordenado  descendente,  crear  un  nuevo  vector  c  de  n  +  m 
elementos intercalando los elementos de a y b de modo que c quede ordenado 
ascendente.*/

#include <stdio.h>
#define MF 50

void cargar_vectores(int vecA[], int vecB[], int MLA, int MLB){
    int i;
    printf("\nVECTOR A\n");
    for(i=0; i<=MLA; i++){
        printf("Pos: %i\tNum: ", i);
        scanf("%i", &vecA[i]);
    }
    printf("\nVECTOR B\n");
    for(i=0; i<=MLB; i++){
        printf("Pos: %i\tNum: ", i);
        scanf("%i", &vecB[i]);
    }
}

void intercalar(int vecA[], int vecB[], int vecC[], int MLA, int MLB){
    int i;
    int posA=0;
    int MLC = MLA + MLB;
    for(i=0; i<=MLC; i++){
        if(vecA[posA] < vecB[MLB]){
            vecC[i] = vecA[posA];
            posA++;
        }else{
            vecC[i] = vecB[MLB];
            MLB--;
        }
    }
}

void mostrar(int vecC[], int ML){
    int i;
    printf("VECTOR C\n");
    for(i=0; i<=ML; i++)
        printf("Pos: %i\t Num: %i", i, vecC[i]);
}


int main(){
    int n, m;

    printf("Longitud del vector A (maximo 50): ");
    scanf("%i", &n);
    printf("\nLongitud del vector B (maximo 50): ");
    scanf("%i", &m);
    int vecA[n];
    int vecB[m];
    int vecC[n + m];

    cargar_vectores(vecA, vecB, n-1, m-1);
    intercalar(vecA, vecB, vecC, n, m);
    mostrar(vecC, n+m-1);

    return 0;
}