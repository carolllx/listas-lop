#include <stdio.h>
int main() {
    int vetor[10];
    int maior, menor;
    int posMaior, posMenor;

    // Leitura dos números
    printf("Digite 10 numeros inteiros:\n");

    for (int i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Inicializa com o primeiro elemento
    maior = menor = vetor[0];
    posMaior = posMenor = 0;

    // Procura maior e menor e suas posições
    for (int i = 1; i < 10; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
            posMaior = i;
        }

        if (vetor[i] < menor) {
            menor = vetor[i];
            posMenor = i;
        }
    }

    // Saída
    printf("\nMaior numero: %d (posicao %d)\n", maior, posMaior);
    printf("Menor numero: %d (posicao %d)\n", menor, posMenor);

    getch();
}