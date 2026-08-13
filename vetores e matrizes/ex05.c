#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int vetor[25];
    int numero, encontrado = 0;
    
    srand(time(NULL));
    
    // Preencher o vetor
    for(int i = 0; i < 25; i++){
        vetor[i] = rand() % 101;
    }

    // Mostre o vetor
    printf("Vetor com 25 numeros:\n\n");
    for(int i = 0; i < 25; i++){
        printf("%d\t", vetor[i]);

        if((i + 1) % 5 == 0){
            printf("\n");
        }
    }

    // Peça número ao usuário
    printf("\nDigite um numero para buscar: ");
    scanf("%d", &numero);

    // Buscar no vetor
    for(int i = 0; i < 25; i++){
        if(vetor[i] == numero){
        printf("Numero encontrado na posicao: %d\n", i + 1);
            encontrado = 1;
        }
    }

    // Não encontrou
    if(encontrado == 0){
    	 printf("Numero nao encontrado no vetor.\n");
    }

    getch();
}