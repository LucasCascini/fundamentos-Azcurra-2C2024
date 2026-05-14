#include <stdio.h>

void imprimir(int n){
    int i;
    printf("NUMEROS HASTA N\n");
    for(i=0; i<=n; i++)
        printf("%i ", i);
    printf("\n");
}

int main(){
    int n;
    printf("Ingrese un numero: ");
    scanf("%i", &n);
    imprimir(n);


    return 0;
}