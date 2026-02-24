#include <stdio.h>
void swap(int *a, int *b) {
    printf("a = %p\n", (void*)a);
    printf("*a = %d\n", *a);

}
int main(void) {
    int x = 1, y = 2;
    swap(&x, &y);
    printf("x=%d y=%d\n", x, y); // esperado: x=2 y=1
    printf("x = %p\n", &x);

    int b = x;
    printf("b = %p\n", &b);
}