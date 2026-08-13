#include <stdio.h>
int main() {
    int vetor[10];
    int maior, menor;

    // Entrada de dados
    printf("Digite 10 numeros inteiros:\n");

    for (int i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Inicializa maior e menor com o primeiro valor
    maior = vetor[0];
    menor = vetor[0];

    // Verifica maior e menor
    for (int i = 1; i < 10; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
    }

    // Mostra resultados
    printf("\nMaior numero: %d\n", maior);
    printf("Menor numero: %d\n", menor);

    getch();
}