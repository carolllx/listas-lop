#include <stdio.h>

int main() {
    float a, b, c, resultado;

    printf("Digite o valor de a: ");
    scanf("%f", &a);

    printf("Digite o valor de b: ");
    scanf("%f", &b);

    printf("Digite o valor de c: ");
    scanf("%f", &c);

    resultado = (a + b) / c;

    printf("Resultado: %.2f\n", resultado);

    return 0;
}