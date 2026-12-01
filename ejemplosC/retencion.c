#include <stdio.h>
//#include <string.h>

void main() {
    /*Crear un sistema que pida el valor total de la factura
    y de que tipo es: si es por servicios profecionales 
    se retiene el 10%, si es por servicios educativos el 8%
    se debe devolver el valor retenido*/
    //DATOS
    float valor_fact = 0.0;
    int seleccion = 0;//1 para profesional y 2 para educativo
    float porcentaje = 0.0;
    float retencion = 0.0;
    //ENTRADA DE DATOS
    printf("Ingrese el valor de la factura:\n");
    scanf("%f", &valor_fact);

    printf("Ingrese el tipo de factura. \n1. Factura profesional. \n2. Factura educativa\n");
    scanf("%d", &seleccion);
    if(seleccion > 0 && seleccion <= 2){
        porcentaje = (seleccion == 1)?0.1:0.08;
        retencion = valor_fact * porcentaje;
    }else {
        printf("USTED NO HA SELECCIONADO UN VALOR VALIDO\n");
    }    
    printf("El valor de la retencion es: $%.2f\n", retencion);
}