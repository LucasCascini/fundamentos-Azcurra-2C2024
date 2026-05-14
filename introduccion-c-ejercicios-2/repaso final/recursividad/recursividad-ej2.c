/*2) Desarrollar un programa que calcule y muestre por pantalla los primeros N 
términos de la sucesión de Fibonacci en forma recursiva.*/

#include <stdio.h>

int fibonacci(int n){
    if(n <= 1)
        return n;
    return (fibonacci(n-1) + fibonacci(n-2));
}

int main(){
    int n, i;
    printf("Ingrese el N numero de la secuencia fibonacci");
    scanf("%i", &n);
    printf("\nSECUENCIA FIBONACCI\n\n");
    
    for(i=0; i<=n; i++)
        printf("\nNum: %i\tFib: %ld", i, fibonacci(i));
    printf("\n\n");
    

    return 0;
}