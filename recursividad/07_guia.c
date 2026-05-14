/*7) Desarrollar un programa que muestre la suma de los primeros N números
naturales. El numero N lo debe ingresar el usuario.*/
#include <stdio.h>
#include <stdbool.h>

int suma_recursiva(int num, int suma){
    if(num > 0)
        return suma_recursiva(num-1, suma+num);
    return suma;

}

int main(){
    int num, suma=0;

    printf("Ingrese un numero: ");
    scanf("%i", &num);
    printf("La suma de los primeros %i numeros naturales es: %i", num, suma_recursiva(num, suma));

    return 0;
}


