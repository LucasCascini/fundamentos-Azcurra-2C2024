#include <stdio.h>
int main()
{
int N;
int M;
printf("Ingrese un numero entero: ");
scanf("%i", &N);
printf("Ingrese otro numero: ");
scanf("%i", &M);
if (N>M)
	printf("%i es mayor que %i", N, M);
else if(N<M)
	printf("%i es mayor que %i", M, N);
else
	printf("Son iguales");
return 0;
}
