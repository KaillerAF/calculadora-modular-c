#include "modulo.h"

int modulo(int a, int b) {
    if (b == 0) return 0; // Proteção contra resto por zero
    return a % b;
}
