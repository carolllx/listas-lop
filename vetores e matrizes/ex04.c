#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int vetor[25];
    int menor, posicao;
    
    srand(time(NULL));
    
    // Preencher o vetor
    for(int i = 0; i < 25; i++){
        vetor[i] = rand() % 101;
    }

    // Iniciar com o primeiro valor
    menor = vetor[0];
    posicao = 0;

    // Exibe o vetor e encontrar o maior
    printf("Vetor com 25 numeros:\n\n");
    for(int i = 0; i < 25; i++){
        printf("%d\t", vetor[i]);

        if(vetor[i] < menor){
            menor = vetor[i];
            posicao = i;
        }

        if((i + 1) % 5 == 0){
            printf("\n");
        }
    }

    // Resultado final
    printf("\nMenor numero: %d\n", menor);
    printf("Posicao: %d\n", posicao);

    getch();
}