/*12) Desarrollar un programa que muestre los primeros N números naturales. El 
numero N lo debe ingresar el usuario.*/
#include <stdio.h>

void mostrar_nums(int n){
    if(n == 1){
        printf("%i\n\n", n);
        return;
    }
    printf("%i ", n);
    return mostrar_nums(n-1);
}
int main(){
    int n;
    printf("Número: ");
    scanf("%i", &n);
    mostrar_nums(n);

    return 0;
}