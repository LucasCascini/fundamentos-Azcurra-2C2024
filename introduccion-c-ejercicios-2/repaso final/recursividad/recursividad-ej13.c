/*13) Desarrollar  una función recursiva que compruebe si un número es binario. 
Un número binario está formado únicamente por ceros y unos*/
#include <stdio.h>
#include <stdbool.h>

bool es_binario(int n){
    if(n % 10 != 0 && n % 10 != 1)
        return false; // un caso base
    if(n % 10 == n)
        return true; // otro caso base
    return es_binario(n/10);
}
int main(){
    int n;
    printf("Número: ");
    scanf("%i", &n);
    if(es_binario(n))
        printf("El %i es un numero binario.\n\n", n);
    else
        printf("El %i no es un numero binario.\n\n", n);

    return 0;
}