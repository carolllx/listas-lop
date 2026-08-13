#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int matriz[5][5];

    // Iniciar o gerador de números aleatórios
    srand(time(NULL));

    // Preencher a matriz com números aleatórios de 0 a 100
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            matriz[i][j] = rand() % 101;
        }
    }

    // Exibir a matriz
    printf("Matriz 5x5:\n\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }

    getch();
}