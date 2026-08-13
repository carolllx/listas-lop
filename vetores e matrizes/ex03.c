#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int vetor[25];
    int maior, posicao;

    srand(time(NULL));

    // Preenche o vetor
    for(int i = 0; i < 25; i++){
        vetor[i] = rand() % 101; 
    }

   // Iniciar com o primeiro valor
    maior = vetor[0];
    posicao = 0;

    // Exibe o vetor e encontra o maior
    printf("Vetor com 25 numeros:\n\n");
    for(int i = 0; i < 25; i++){
    	printf("%d\t", vetor[i]);
        
        if(vetor[i] > maior){
        	maior = vetor[i];
        	posicao = i;
		}
		
		if((i + 1) % 5 == 0){
			printf("\n");
		}
	}
	
	//Resultado final
	printf("\nMaior numero: %d\n", maior);
	printf("Posicao: %d\n", posicao);
	
	getch();
}