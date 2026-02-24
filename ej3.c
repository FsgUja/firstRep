#include <stdio.h>

int main(void) {
    int v[3] = {2,4,6};
    int *p = v;


    printf("v[0]=%d\n", *(p+1));
    printf("p=%p\n", p);

    char s[] = "hola"; // {'h','o','l','a','\0'}
    char *t = "mundo"; // literal (solo lectura en muchas plataformas)
    printf("%s %s

}