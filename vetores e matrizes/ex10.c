#include <stdio.h>
int main() {
    char nomes[5][50];

    // Entrada dos nomes
    printf("Digite 5 nomes:\n");

    for (int i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        fgets(nomes[i], 50, stdin);
    }

    // Exibição dos nomes
    printf("\nNomes digitados:\n");

    for (int i = 0; i < 5; i++) {
        printf("%d - %s", i + 1, nomes[i]);
    }

    getch();
}