/*
Identificar si un numero entero positivo es palindromo

ejemplo:
num = 12534 -> no es palindromo
num = 4334 -> si es palindromo

*/

#include <stdio.h>
#include <stdbool.h>

bool es_capicua(int num) {
  int aux;
  int digito, num_inv;

  aux = num;
  num_inv = 0;

  while (aux > 0) {
    digito = aux % 10;
    num_inv = (num_inv * 10) + digito;
    aux = aux / 10;
  }

  return num == num_inv;
}

void mostrar_reporte(bool resultado) {

}

int main(void) {	
  int num;
  bool resultado;

  printf("Ingrese un numero positivo para evaluar si es palindromo: ");
  scanf("%d", &num);

  if (es_capicua(num))
    printf("Es palindromo");
  else 
    printf("No es palindromo");

  printf("\n\n");
  return 0;
}