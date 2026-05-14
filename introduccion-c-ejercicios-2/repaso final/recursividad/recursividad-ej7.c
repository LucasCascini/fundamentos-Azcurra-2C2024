/*7) Desarrollar un programa que muestre la suma de los primeros N números 
naturales. El numero N lo debe ingresar el usuario.*/
#include <stdio.h>

int sumar(int n){
    if(n == 0)
        return 0;
    return n + sumar(n-1);
}

int main(){
    int n;
    printf("Numero positivo: ");
    scanf("%i", &n);
    printf("Suma desde 0 hasta %i: %i\n\n", n, sumar(n));

    return 0;
}