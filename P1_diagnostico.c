#include <stdlib.h>
#include <stdio.h>

int *crear_arreglo_memoria_dinamica(int hasta) {
    int *arreglo_nuevo = (int *)malloc(hasta * sizeof(int));
    
    for (int i=0; i < hasta; i++) {
        arreglo_nuevo[i]=i;
    }
    return arreglo_nuevo;
}

int main() {
    int n =10
    
    int *arreglo = crear_arreglo_memoria_dinamica(n);//no recuerdo
}
