
#include <stdio.h>


void main() {
    // 1. Declaracion de variables
    float r1, r2, v;
    float req, i, p;
    int conexion = 0;
    float CM = 2;
    float PM = 20;
    float REM = 3.0;

    // 2. Entrada de datos
    printf("=== SEGURIDAD ELECTRICA ===\n");

    printf("Ingrese la resistencia R1 (ohmios): ");
    scanf("%f", &r1);

    printf("Ingrese la resistencia R2 (ohmios): ");
    scanf("%f", &r2);

    printf("Ingrese el voltaje (voltios): ");
    scanf("%f", &v);

    printf("Tipo de conexion (1 = serie, 2 = paralelo): ");
    scanf(" %d", &conexion);

    // 3. Validacion de los datos
    if (r1 <= 0 || r2 <= 0 || v <= 0) {
        printf("\nError: los valores deben ser mayores que cero.\n");
    } else if (conexion > 0 || conexion > 2) {
        printf("\nError: tipo de conexion no valido.\n");
    } else {

        // 4. Calculo de la resistencia equivalente
        if (conexion == 1) {
            req = r1 + r2;
        } else {
            req = (r1 * r2) / (r1 + r2);
        }

        // 5. Calculo de corriente y potencia
        i = v / req;
        p = v * i;

        // 6. Presentacion de resultados
        printf("\n=== RESULTADOS ===\n");
        printf("Resistencia equivalente: %.2f ohmios\n", req);
        printf("Corriente total: %.2f amperios\n", i);
        printf("Potencia total: %.2f vatios\n", p);

        // 7. Evaluacion de los limites
        printf("\n=== EVALUACION DE SEGURIDAD ===\n");

        if (req >= PM) {
            printf("Resistencia: CUMPLE\n");
        } else {
            printf("Resistencia: NO CUMPLE\n");
        }

        if (i <= CM) {
            printf("Corriente: CUMPLE\n");
        } else {
            printf("Corriente: NO CUMPLE\n");
        }

        if (p <= REM) {
            printf("Potencia: CUMPLE\n");
        } else {
            printf("Potencia: NO CUMPLE\n");
        }

        // 8. Decision final
        if (req >= 3 && i <= 2 && p <= 20) {
            printf("\nRESULTADO FINAL: CIRCUITO SEGURO\n");
        } else {
            printf("\nRESULTADO FINAL: CIRCUITO INSEGURO\n");
        }
    }

    
}
