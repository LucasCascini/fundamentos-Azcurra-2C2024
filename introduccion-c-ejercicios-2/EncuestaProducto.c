/*
Se realiza una encuesta para estimar el grado de aceptación de los productos x e y en el mercado.
A cada encuestado se le pregunta si consume el producto x y si consume el producto y. 
La respuesta puede ser sí o no.

Se pide calcular e informar el porcentaje de consumidores de:
  a) del producto x
  b) del producto y
  c) del producto x solamente
  d) del producto y solamente
  e) de ambos productos
  f) de ninguno de los productos
*/

#include <stdio.h>
#include <stdbool.h>

int main() {
  int total_prod_x = 0;
  int total_prod_y = 0;
  int total_solo_prod_x = 0;
  int total_solo_prod_y = 0;
  int total_ambs_prod = 0;
  int total_ninguno = 0;
  int encuestados = 0;
  bool continuar = true;
  int opcion, opcion_x, opcion_y;

  while (continuar) {
    printf("¿Quiere cargar los datos del proximo encuestado? (1 para confirmar): ");
    scanf("%d", &opcion);
    
    if (opcion != 1) {
      continuar = false;
    } else {
      printf("¿Usted consume el producto x? (1 para confirmar): ");
      scanf("%d", &opcion_x);
    
      printf("¿Usted consume el producto y? (1 para confirmar): ");
      scanf("%d", &opcion_y);    

      encuestados += 1;

      if (opcion_x == 1 && opcion_y == 1) {
          total_prod_x += 1;
          total_prod_y += 1;
          total_ambs_prod += 1;
      } else if (opcion_x == 1) {
          total_prod_x += 1;
          total_solo_prod_x += 1;
      } else if (opcion_y == 1) {
          total_prod_y += 1;
          total_solo_prod_y += 1;
      } else {
          total_ninguno += 1;
      }
    }
  }

  if (encuestados > 0) {
    printf("Encuestados totales: %d \n", encuestados);
    printf("Porcentaje de consumidores de X: %.2f %% \n", (100*(float)total_prod_x)/encuestados);
    printf("Porcentaje de consumidores de Y: %.2f %% \n", (100*(float)total_prod_y)/encuestados);
    printf("Porcentaje de consumidores solo de X: %.2f %% \n", (100*(float)total_solo_prod_x)/encuestados);
    printf("Porcentaje de consumidores solo de Y: %.2f %% \n", (100*(float)total_solo_prod_y)/encuestados);
    printf("Porcentaje de consumidores de ambos productos: %.2f %% \n", (100*(float)total_ambs_prod)/encuestados);
    printf("Porcentaje de consumidores de ninguno: %.2f %% \n\n", (100*(float)total_ninguno)/encuestados);
  } else {
    printf("No hubo encuestados \n\n");
  }

  return 0;
}