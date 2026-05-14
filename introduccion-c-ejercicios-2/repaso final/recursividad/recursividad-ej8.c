/*8) Desarrollar una función recursiva que comprube si un numero pasado como 
parámetro es capicúa.*/

#include <stdio.h>
#include <stdbool.h>

bool es_capicua(int num, int inv, int aux){
    if(aux % 10 == aux){
        inv += aux;
        if(inv == num)
            return true;
        return false;
    }
    inv += (aux % 10);
    return es_capicua(num, inv * 10, aux / 10);
}


int main(){
    int num;
    printf("Numero: ");
    scanf("%i", &num);
    if(es_capicua(num, 0, num))
        printf("Es capicúa.\n\n");
    else
        printf("No es capicúa.\n\n");

    return 0;
}