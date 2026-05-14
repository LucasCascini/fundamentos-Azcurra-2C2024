#include <stdio.h>

int potenciar(int a, int b){
    int potencia = 1;
    int i;
    for(i=1; i<=b; i++){
        potencia *= a;
    }
    return potencia;
}

int main(){
    int a, b=-1;
    printf("Ingrese un numero entero A: ");
    scanf("%i", &a);
    while(b < 0){
        printf("Ingrese un numero entero positivo B: ");
        scanf("%i", &b);
    }
    if (b == 1){
        printf("%i ^ %i = %i", a, b, a);
    }else if(b == 0){
        printf("%i ^ %i = 0", a, b);
    }else{
        printf("A ^ B = %i", potenciar(a, b));
    }


    return 0;
}