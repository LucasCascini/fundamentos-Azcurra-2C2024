/*11) Desarrollar un programa que solicite al usuario el ingreso de 2 números A y 
B y calcule la potencia de A elevado a la B de forma recursiva.*/
#include <stdio.h>

int potenciar(int A, int n, int i){
    if(i == 0)
        return 1;
    if(i == 1)
        return A * n;
    return potenciar(A, n * A, i-1);
}
int main(){
    int A, B;
    printf("Número: ");
    scanf("%i", &A);
    printf("Potencia: ");
    scanf("%i", &B);
    printf("%i  ^  %i  =  %i\n", A, B, potenciar(A, 1, B));

    return 0;
}