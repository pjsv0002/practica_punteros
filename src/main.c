#include <stdio.h>

int main(void) {
    int x = 5;
    int *p = &x;

    // Imprimir x, &x, p, *p
    printf("x = %d\n", x);
    printf("&x = %p\n", (void*)&x);
    printf("p = %p\n", (void*)p);
    printf("*p = %d\n", *p);

    // Modificar x a 99 usando p
    *p = 99;

    // Imprimir x de nuevo para ver el cambio
    printf("Nuevo valor de x = %d\n", x);

    return 0;
}