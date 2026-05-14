/*4) Desarrollar un programa que calcule y muestre por pantalla la división de 2 
números mediante restas sucesivas en forma recursiva. Ambos números deben 
ser ingresados por el usuario.*/
#include <stdio.h>

int division(int num, int div){
    if(num / div == 0)
        return 0;
    return 1 + division(num-div, div);
}


int main(){
    int dividendo, divisor;

    printf("Ingrese el dividendo: ");
    scanf("%i", &dividendo);
    printf("\nIngrese el divisor: ");
    scanf("%i", &divisor);
    printf("%i  /  %i  =  %i\n", dividendo, divisor, division(dividendo, divisor));

    return 0;
}