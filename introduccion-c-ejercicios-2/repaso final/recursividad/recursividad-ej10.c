/*10) Desarrollar un programa que solicite al usuario el ingreso de un numero 
entero y calcule el máximo común divisor de forma recursiva.*/
#include <stdio.h>

int encontrar_mcd(int num, int div){
    if(num % div == 0)
        return div;
    return encontrar_mcd(num, div-1);
}
int main(){
    int n;
    printf("Numero: ");
    scanf("%i", &n);
    printf("Máximo Común Divisor: %i\n\n", encontrar_mcd(n, n/2));

    return 0;
}