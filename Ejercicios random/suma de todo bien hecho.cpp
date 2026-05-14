#include <stdio.h>

int main() {
    const int MAX_NUM = 100;
    const int MAX_TABLA = 9;

    for (int tabla = 1; tabla <= MAX_TABLA; tabla++) {
        printf("Tabla del %d:\n", tabla);
        
        for (int i = 1; i <= MAX_NUM; i++) {
            printf("%d x %d = %d\n", tabla, i, tabla * i);
        }
        
        printf("\n"); 
    }

    return 0;
