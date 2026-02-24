#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;  // guardar valor de a
    *a = *b;        // asignar valor de b a a
    *b = temp;      // restaurar valor guardado en b
}

int main(void) {
    int x, y;

    // Caso 1
    x = 1; y = 2;
    swap(&x, &y);
    printf("Caso 1: x=%d y=%d\n", x, y);  // x=2 y=1

    // Caso 2 (negativos)
    x = -5; y = 10;
    swap(&x, &y);
    printf("Caso 2: x=%d y=%d\n", x, y);  // x=10 y=-5

    // Caso 3 (ambos negativos)
    x = -3; y = -8;
    swap(&x, &y);
    printf("Caso 3: x=%d y=%d\n", x, y);  // x=-8 y=-3

    // Caso 4 (mismo valor)
    x = 7; y = 7;
    swap(&x, &y);
    printf("Caso 4: x=%d y=%d\n", x, y);  // x=7 y=7

    return 0;
}