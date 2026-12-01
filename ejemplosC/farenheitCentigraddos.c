#include <stdio.h>

int main() {
    float fahrenheit, centigrados;

    printf("Ingrese los grados Fahrenheit: ");
    scanf("%f", &fahrenheit);

    centigrados = (fahrenheit - 32) * 5 / 9;

    printf("Grados centigrados: %.2f\n", centigrados);

    return 0;
}