#include "divisao.h"

int divisao(int a, int b) {
    if (b == 0) return 0; // Proteção contra divisão por zero
    return a / b;
}
    