#include <stdio.h> 

void imprimir_elementos(int *arreglo, size_t num_elementos) {
    for (int i=0; i < num_elementos; i++) {
        printf(i, arreglo[i]); //asumiendo que el pasado si funciona
    }
}