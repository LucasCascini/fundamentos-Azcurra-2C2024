#include <stdio.h>

/*) Solicitar al usuario el ingreso de una temperatura (puede tener decimales por
ejemplo 24.5) y la unidad en la que se encuentra (siendo solo un carácter F ó C).
Luego el programa debe mostrar la temperatura ingresada, convertida en la otra
unidad.
La relación entre temperaturas Celsius y Fahrenheit está dada por la fórmula:
C=5.0 / 9.0 * (F - 32)*/

void convertir_temperatura(float *Temp, char Unidad){
	float temp_convertida;
	if (Unidad == 'f' || Unidad == 'F'){
		temp_convertida= ((*Temp -32)*(0.555556));
		printf("%fF = %fC", *Temp, temp_convertida);
	}
	else if (Unidad == 'c' || Unidad == 'C'){
		temp_convertida= ((*Temp *(1.8) + 32));
		printf("%fC = %fF", *Temp, temp_convertida);
	}		
}

int main(){
	float Temp;
	char Unidad;
	printf("Que unidad de medida usara? Ingrese F para fahrenheit o C para c: \n");
	scanf("%c", &Unidad);
	printf("Ingrese una temperatura: \n");
	scanf("%f", &Temp);

	
	convertir_temperatura(&Temp, Unidad);

	return 0;
}
