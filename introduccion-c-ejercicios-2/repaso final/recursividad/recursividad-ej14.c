/*14) Desarrollar una función recursiva que imprima por pantalla un rectángulo a 
partir de los valores de la base y la altura ingresados por teclado. */
#include <stdio.h>

void rectangulo(int fila, int cols){
    if(cols == 0)
        return;
    int i;
    for(i=1; i<=fila; i++)
        printf("-");
    printf("\n");
    return rectangulo(fila, cols-1);
}

int main(){
    int b, h;
    printf("RECTÁNGULO\n\n");
    printf("Base: ");
    scanf("%i", &b);
    printf("Altura: ");
    scanf("%i", &h);

    printf("RECTANGULO DE BASE %i Y ALTURA %i\n\n", b, h);
    rectangulo(b, h);
    printf("\n");

    return 0;
}