#include <stdio.h>

int somaRecursiva(int n) {
    if (n <= 0) return 0;
    return n + somaRecursiva(n - 1);
}

int somaIterativa(int n) {
    int soma = 0;
    for (int i = 1; i <= n; i++) soma += i;
    return soma;
}

int multiplicaRecursiva(int x, int y) {
    if (y == 0) return 0;
    if (y < 0) return -multiplicaRecursiva(x, -y);
    return x + multiplicaRecursiva(x, y - 1);
}

int multiplicaIterativa(int x, int y) {
    int resultado = 0;
    int vezes = (y < 0) ? -y : y;
    for (int i = 0; i < vezes; i++) resultado += x;
    return (y < 0) ? -resultado : resultado;
}

int main() {
    printf("Soma recursiva (1..10) = %d\n", somaRecursiva(10));
    printf("Soma iterativa (1..10) = %d\n", somaIterativa(10));
    printf("Multiplicacao recursiva (7 * 6) = %d\n", multiplicaRecursiva(7, 6));
    printf("Multiplicacao iterativa (7 * 6) = %d\n", multiplicaIterativa(7, 6));
    return 0;
}