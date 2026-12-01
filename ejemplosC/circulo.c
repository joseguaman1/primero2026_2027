
#include <stdio.h>
#include <math.h>

void main() {
    // 1. Declaracion de variables
    float x1, y1, x2, y2, radio1, radio2;
    float d, sum_radio, rest_radio;
    // 2. Entrada de datos
    printf("=== MUNDDOS ===\n");

    printf("Ingrese x1 (km): ");
    scanf("%f", &x1);

    printf("Ingrese y1 (km): ");
    scanf("%f", &y1);

    printf("Ingrese x2 (km): ");
    scanf("%f", &x2);

    printf("Ingrese y2 (km): ");
    scanf("%f", &y2);

    printf("Ingrese el radio 1 (km): ");
    scanf("%f", &radio1);

     printf("Ingrese el radio 2 (km): ");
    scanf("%f", &radio2);

    // 3. Validacion de los datos
   if(radio1 >= 0 && radio2 >= 0) {
    sum_radio = radio1 + radio2;
    d = sqrt(((x2 - x1)*(x2 - x1))+ ((y2 - y1)*(y2 - y1)));
    if(x1 == x2 && y2 == y1) {
        //son iguales
    } else {
        //son diferentes
        rest_radio = radio1 - radio2;
        if(rest_radio < 0) {
            rest_radio = rest_radio * -1;
        }
        if(d > sum_radio) {
            printf("Son exteriores");
        } else if(d == sum_radio) {
            printf("Son tangentes exteriores");
        } else if(d >= rest_radio && d <= sum_radio) {
            printf("Son secantes");
        }else if(d == rest_radio && d > 0) {
            printf("Son tangentes interiores");
        }
    }
   }else{
    printf("Los radios son negativos");
   }
    
    
    
}
