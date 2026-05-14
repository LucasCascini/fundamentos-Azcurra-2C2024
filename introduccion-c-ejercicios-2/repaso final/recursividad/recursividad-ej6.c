/*6) Desarrollar un programa que solicite al usuario el ingreso de un numero 
entero y lo muestre invertido. No se puede utilizar vectores.*/

#include <stdio.h>

int invertir(int n, int invertido){
    if(n % 10 == n)
        return invertido + n;
    
    invertido = invertido + (n % 10);
    return invertir(n/10, invertido*10);

}


int main(){
    int n;
    printf("Numero: ");
    scanf("%i", &n);
    printf("Numero invertido: %i\n", invertir(n, 0));

    return 0;
}