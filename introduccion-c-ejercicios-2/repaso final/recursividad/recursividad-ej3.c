/*3) Desarrollar una función recursiva para realizar una búsqueda binaria en un 
vector. */
#include <stdio.h>
#include <stdbool.h>
#define MF 10
typedef int lvec[MF];

bool busqueda_binaria(int n, lvec vec, int sup, int inf, int mit){
    if(n == vec[mit])
        return true;
    else if(n < vec[inf] || n > vec[sup])
        return false;
    else if(n > vec[mit]){
        inf = mit+1;
        return(busqueda_binaria(n, vec, sup, inf, inf + ((sup-inf)/2)));
    }else if(n < vec[mit]){
        sup = mit-1;
        return(busqueda_binaria(n, vec, sup, inf, inf + ((sup-inf)/2)));
    }

}

int main(){
    int n;
    int ML = MF-1;
    lvec vec = {12, 13, 17, 20, 21, 25, 34, 45, 56, 60};
    printf("\nIngrese el numero a buscar en el vector: ");
    scanf("%i", &n);

    if(busqueda_binaria(n, vec, ML, 0, ML/2))
        printf("\nEstá");
    else
        printf("\nNo está");
    printf("\n\n");

    return 0;
}