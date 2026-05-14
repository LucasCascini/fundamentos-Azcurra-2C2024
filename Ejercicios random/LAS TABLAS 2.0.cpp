#include <stdio.h>
int main()
{
	int tabla;
	
	
	for (tabla=1 ; tabla<=10 ; tabla++){
	
		printf("Esta es la tabla del %i: \n ", tabla);
		int factor = 1;
			while (factor <= 10)
			{
			printf("%i %i", factor* tabla);
			factor++;
			}
			}
	
		
			
	return 0;
	
}
