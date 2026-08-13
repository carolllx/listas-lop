#include <stdio.h>
int main() {
    int vetor[10];
    int temp;

    // Entrada de dados
    printf("Digite 10 numeros inteiros:\n");

    for (int i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Ordenação decrescente (Bubble Sort)
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {

            if (vetor[j] < vetor[j + 1]) {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    // Saída
    printf("\nNumeros em ordem decrescente:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }

    printf("\n");

    getch();
}