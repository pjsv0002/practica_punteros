#include <stdio.h>

// La función recibe punteros (direcciones de memoria) usando el asterisco (*)
void swap(int *a, int *b) {
    int temp = *a; // Guardamos el valor que hay en 'a' en una variable temporal
    *a = *b;       // Copiamos el valor de 'b' en 'a'
    *b = temp;     // Ponemos el valor que habíamos guardado en 'b'
}

int main(void) {
    // Declaramos dos variables normales
    int x = 10;
    int y = 20;

    printf("--- EJERCICIO 2: SWAP ---\n");
    printf("Antes: x = %d, y = %d\n", x, y);

    // Llamamos a la función pasándole las direcciones de x e y usando el ampersand (&)
    swap(&x, &y);

    printf("Despues: x = %d, y = %d\n", x, y);

    return 0;
}