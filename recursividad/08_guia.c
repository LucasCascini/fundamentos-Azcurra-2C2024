/*8) Desarrollar una función recursiva que comprube si un numero pasado como
parámetro es capicúa.*/
#include <stdio.h>
#include <stdbool.h>

bool es_capicua(int num, int inv, int aux){
    if(aux/10 != 0)
        return(es_capicua(num, (inv + aux%10)*10, aux/10 ));
    inv += aux%10;
    
    if(num == inv)
        return true;
    return false;
}

int main(){
    int num;

    printf("Ingrese un numero para saber si es capicúa: ");
    scanf("%i", &num);
    if(es_capicua(num, 0, num))
        printf("El numero %i es capicua.", num);
    else
        printf("El numero %i no es capicua. ", num);

    return 0;
}