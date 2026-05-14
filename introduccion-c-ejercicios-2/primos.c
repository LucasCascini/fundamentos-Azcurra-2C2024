/*
Solicitar un numero mayor a 1 al usuario, e indicar si el numero es primo.
*/

#include <stdio.h>
#include <stdbool.h>

bool es_primo(int num) {
    int i=2;
    bool tiene_divisor=false;

    while ((i<=num/2) && !tiene_divisor) {
        if (num%i == 0)
            tiene_divisor=true;
        i++;
    }
    return !tiene_divisor;
}

int main() {        
    int num;
    printf("Ingrese numero mayor a 1:");
    scanf("%i", &num);

    if (es_primo(num))
        printf("es primo");
    else
        printf("no es primo");

    return 0;
}