#include <stdio.h>
#include <string.h>

void main() {
    int MAYOR = 18;
    int edad = 20;
    float sueldo = 0.0, impuesto = 0.0;
    char salida[100] = "Eres menor de edad";

    // Si soy mayor de edad, tengo un sueldo
    if (edad >= MAYOR) {
        sueldo = 700.00;
        snprintf(salida, sizeof(salida),
                 "Eres mayor de edad, y ganas: $%.2f",
                 sueldo);
    }

    printf("%s\n", salida);
   //(edad >= 18) ? printf("Eres Mayor de edad"):printf("Es menor de edad");
}