#include <stdio.h>
#include "soma.h"
#include "subtrai.h"
#include "multiplicacao.h"
#include "divisao.h"
#include "modulo.h"
#include "potencia.h"

int main() {
    int a = 12;
    int b = 3;
    
    printf("=== Calculadora Modular ===\n\n");
    
    printf("Operandos: a = %d, b = %d\n\n", a, b);
    
    printf("Soma: %d + %d = %d\n", a, b, soma(a, b));
    printf("Subtracao: %d - %d = %d\n", a, b, subtrai(a, b));
    printf("Multiplicacao: %d * %d = %d\n", a, b, multiplicacao(a, b));
    printf("Divisao: %d / %d = %d\n", a, b, divisao(a, b));
    printf("Modulo: %d %% %d = %d\n", a, b, modulo(a, b));
    printf("Potencia: %d ^ %d = %d\n", a, b, potencia(a, b));
    
    return 0;
}
