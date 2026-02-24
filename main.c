#include <stdio.h>

int main(void) {
    int x = 5;
    int *p = &x;

    // imprimir x, &x y p
    printf("x = %d\n", x);
    printf("&x = %p\n", (void*)&x);
    printf("p = %p\n", (void*)p);
    printf("*p = %d\n", *p);

    // modificar x a 99 usando p
    *p = 99;

    // imprimir x
    printf("nuevo x = %d\n", x);

    return 0;
}