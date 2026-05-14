#include <stdio.h>

int factorial(int n){
    int i;
    int factorial = 1;
    for(i=2; i<=n; i++){
        factorial = factorial * i;
        printf("i = %i \t\t factorial = %i \n", i, factorial);
    }
    return factorial;
}

int main(){
    int n;

    printf("Ingrese un número entero para saber su factorial: ");
    scanf("%i", &n);
    printf("El factorial final es %i", factorial(n));


    return 0;
}