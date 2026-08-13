#include <stdio.h>

int main() {
    float distancia, tempo;

    printf("Digite a distancia em km: ");
    scanf("%f", &distancia);

    tempo = distancia / 900;

    printf("Tempo necessario: %.2f horas\n", tempo);

    getch();
}