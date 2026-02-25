#ifndef STATS_H
#define STATS_H
#include <stddef.h> // Necesario para usar size_t

// --- EJERCICIO 3: Cabeceras de las funciones ---

// Devuelve el valor maximo de un vector de enteros
int max_int(const int *v, size_t n);

// Devuelve el valor minimo de un vector de enteros
int min_int(const int *v, size_t n);

// Calcula la media matematica de un vector de enteros
double media_int(const int *v, size_t n);

// Normaliza un vector de doubles (media 0 y varianza 1)
void normaliza(double *v, size_t n);

#endif