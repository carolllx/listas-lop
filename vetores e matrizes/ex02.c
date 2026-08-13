#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
	int vetor[25];
	
	//iniciar o gerador de numeros aleatorios
	srand(time(NULL));
	
	//preencher o vetor com numeros de 0 a 100
	for(int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
	}
	//exibir os valores do vetor
	printf("Vetor com 25 numeros:\n\n");
	for(int i = 0; i < 25; i++){
		printf("%d\t", vetor[i]);
	}
	
	printf("\n");
	getch();
	}