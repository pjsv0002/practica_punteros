#include <stdio.h>
#include "stats.h" // Incluimos nuestra nueva libreria del Ejercicio 3

// Funcion del Ejercicio 2
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    // ==========================================
    // EJERCICIO 1: Punteros basicos
    // ==========================================
    printf("--- EJERCICIO 1 ---\n");
    int x = 5;
    int *p = &x;

    printf("x = %d\n", x);
    printf("&x = %p\n", (void*)&x);
    printf("p = %p\n", (void*)p);
    printf("*p = %d\n", *p);

    *p = 99;
    printf("Nuevo valor de x modificado = %d\n\n", x);

    // ==========================================
    // EJERCICIO 2: Swap
    // ==========================================
    printf("--- EJERCICIO 2 ---\n");
    int num1 = 10, num2 = 20;
    printf("Antes del swap: num1=%d num2=%d\n", num1, num2);
    swap(&num1, &num2);
    printf("Despues del swap: num1=%d num2=%d\n\n", num1, num2);

    // ==========================================
    // EJERCICIO 3: Modulo de vectores
    // ==========================================
    printf("--- EJERCICIO 3 ---\n");

    // Prueba con vector de enteros
    int a[] = {3, -1, 8, 8, 2};
    size_t n = sizeof(a)/sizeof(a[0]); // Calculamos el tamaño del vector

    printf("Vector de enteros: 3, -1, 8, 8, 2\n");
    printf("Maximo = %d\n", max_int(a, n));
    printf("Minimo = %d\n", min_int(a, n));
    printf("Media = %.2f\n\n", media_int(a, n));

    // Prueba con vector de doubles
    double b[] = {1.0, 2.0, 3.0, 4.0};
    size_t m = sizeof(b)/sizeof(b[0]);

    printf("Vector de doubles antes de normalizar: 1.0, 2.0, 3.0, 4.0\n");
    normaliza(b, m);

    printf("Vector normalizado: ");
    for (size_t i = 0; i < m; ++i) {
        printf("%.3f ", b[i]);
    }
    printf("\n");

    return 0;
}