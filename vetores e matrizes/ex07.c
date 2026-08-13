#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int vetor[25];
    int opcao, temp;

    // Inicializa números aleatórios
    srand(time(NULL));

    // Preenche o vetor com números de 0 a 100
    for (int i = 0; i < 25; i++) {
        vetor[i] = rand() % 101;
    }

    // Mostra vetor original
    printf("Vetor original:\n");
    for (int i = 0; i < 25; i++) {
        printf("%3d ", vetor[i]);
    }

    // Escolha do usuário
    printf("\n\nEscolha a ordenacao:\n");
    printf("1 - Crescente\n");
    printf("2 - Decrescente\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    // Ordenação
    for (int i = 0; i < 24; i++) {
        for (int j = i + 1; j < 25; j++) {

            // Crescente
            if (opcao == 1 && vetor[i] > vetor[j]) {
                temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;
            }

            // Decrescente
            if (opcao == 2 && vetor[i] < vetor[j]) {
                temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;
            }
        }
    }

    // Mostra vetor ordenado
    printf("\nVetor ordenado:\n");

    for (int i = 0; i < 25; i++) {
        printf("%3d ", vetor[i]);
    }

    printf("\n");

    getch();
}