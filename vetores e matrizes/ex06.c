#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int matriz[5][5];
	int x, y;
	int num;
	srand(time(NULL));
	for(int i = 0; i<5; i++){
		for(int j = 0; j<5; j++){
			matriz[i][j] = rand() % 101;
			printf("%d\t", matriz[i][j]);
		}
		printf("\n");	
	}
	printf("\nDigite um número:\n");
	scanf("%d", &num);
	for(int i = 0; 1<5; i++){
		for(int j = 0; j<5; j++){
			if(num == matriz[i][j]){
				x = i;
				y = j;
				printf("Seu número existe e está na linha %d, e na coluna %d", x, y);
			}
		}
	}
	getch();
}