/*9) Desarrollar un programa que solicite al usuario el ingreso de un numero 
entero y lo muestre el resultado de sumar sus dígitos.*/
#include <stdio.h>

int sumar_digitos(int n){
    if(n/10 == 0)
        return n;
    return (n % 10) + sumar_digitos(n/10);
}
int main(){
    int n;
    printf("Número: ");
    scanf("%i", &n);
    printf("La suma de los digitos de %i es %i", n, sumar_digitos(n));
    printf("\n\n");
    
    return 0;
}