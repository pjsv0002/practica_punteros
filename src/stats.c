#include "stats.h"
#include <math.h> // Necesario para usar la funcion sqrt() en la normalizacion

int max_int(const int *v, size_t n) {
    if (n == 0) return 0; // Proteccion por si el vector esta vacio
    int max = v[0];
    for (size_t i = 1; i < n; i++) {
        if (v[i] > max) max = v[i];
    }
    return max;
}

int min_int(const int *v, size_t n) {
    if (n == 0) return 0;
    int min = v[0];
    for (size_t i = 1; i < n; i++) {
        if (v[i] < min) min = v[i];
    }
    return min;
}

double media_int(const int *v, size_t n) {
    if (n == 0) return 0.0;
    double suma = 0.0;
    for (size_t i = 0; i < n; i++) {
        suma += v[i];
    }
    return suma / n;
}

void normaliza(double *v, size_t n) {
    if (n == 0) return;
    
    // 1. Calcular la media
    double suma = 0.0;
    for (size_t i = 0; i < n; i++) suma += v[i];
    double media = suma / n;
    
    // 2. Calcular la varianza
    double suma_varianza = 0.0;
    for (size_t i = 0; i < n; i++) {
        suma_varianza += (v[i] - media) * (v[i] - media);
    }
    // Desviacion estandar (raiz cuadrada de la varianza)
    double desviacion = sqrt(suma_varianza / n);
    
    // 3. Normalizar (solo si la desviacion no es 0 para no dividir por cero)
    if (desviacion != 0) {
        for (size_t i = 0; i < n; i++) {
            v[i] = (v[i] - media) / desviacion;
        }
    }
}