/*1) Desarrollar un programa que calcule la factorial de un número en forma 
recursiva.*/

#include <stdio.h>

int factorial(int n){
    if( n == 0 )
        return 1;
    return n * factorial(n-1);
}

int main(){
    int n;

    printf("FACTORIAL RECURSIVO\n\n");
    printf("Ingrese un numero: ");
    scanf("%i", &n);
    printf("\n%i!  =  %i\n", n, factorial(n));


    return 0;
}