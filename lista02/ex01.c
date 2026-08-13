#include <stdio.h>
void main (){
	int a;
	printf("Digite um numero inteiro");
	scanf("%d", &a);
	if(a > 0){
		printf("número positivo");
		
	}else if (a < 0){
		printf("número negativo");
	}
	
}