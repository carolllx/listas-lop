#include<stdio.h>
#include<windows.h>

void main(){
	int acumulador = 0;
	for(int i = 1; i <= 100;i++){
		acumulador += i;
	}
	printf("a soma dos numeros entre 0 e 100 é de %d", acumulador);
	getch();
}