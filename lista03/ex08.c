#include<stdio.h>
#include<windows.h>

void main(){
	int n, y;
	while (n!=4){
		printf("informe um numero: ");
		scanf("%d", &n);
		
		y = n * n;
		
		printf("%d\n", y);
	}
	printf("acertou!"); 
}