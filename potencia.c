#include "potencia.h"

int potencia(int base, int exp) {
    int resultado = 1;
    int i;
    
    if (exp < 0) return 0; // Não suporta expoente negativo
    
    for (i = 0; i < exp; i++) {
        resultado *= base;
    }
    
    return resultado;
}
