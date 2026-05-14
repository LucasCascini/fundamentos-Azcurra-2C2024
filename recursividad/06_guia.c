/*6) Desarrollar un programa que solicite al usuario el ingreso de un numero
entero y lo muestre invertido. No se puede utilizar vectores.*/
#include <stdio.h>

int invertir(int num, int inv){
    if(num/10>0){
        inv += num%10;
        return invertir(num/10 , inv*10);
        }
    return inv+num;
}



int main(){
    int num;

    printf("Ingrese un numero para verlo invertido: ");
    scanf("%i", &num);
    printf("Num: %i     Inv: %i\n\n", num, invertir(num, 0));
}