// Programa que devuelve el numero n de la secuencia fibonacci
#include <stdio.h>

int fibonacci(int N){
    int i, aux, num1=0, num2=1;
    if (N<=0)
        return -1;
    else if (N==1)
        return num1;
    else if (N==2)
        return num2;
    else
        for (i=3; i<=N; i++){
            aux = num2;
            num2 += num1;
            num1 = aux;
        }
        return num2;
}


int main(){
    printf("%i\n", fibonacci(8));


    return 0;
}