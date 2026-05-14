/*4) Desarrollar un programa que calcule y muestre por pantalla la división de 2
números mediante restas sucesivas en forma recursiva. Ambos números deben
ser ingresados por el usuario.*/
#include <stdio.h>

int division_recursiva(int dividendo, int divisor){
    if(dividendo<divisor)
        return 0;
    return(1 + division_recursiva(dividendo-divisor, divisor));
}



int main(){
    int dividendo, divisor, cociente;

    printf("Ingrese el dividendo: ");
    scanf("%i", &dividendo);
    printf("Ingrese el divisor: ");
    scanf("%i", &divisor);

    cociente = division_recursiva(dividendo, divisor);
    printf("%i / %i = %i\n\n", dividendo, divisor, cociente);

    return 0;
}