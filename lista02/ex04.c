#include <stdio.h>
void main(){
	int a,b;
	printf("Digite um numero inteiro");
	scanf("%d", &a);
	
	printf("Digite outro número inteiro");
		scanf("%d", &b);
	if(a == b){
		
		printf("Numeros iguais");
		
	}else if(a < b){
		printf("O numero maior e %d", b);
		
	}else{
		printf("O maior numero e %d", a);
	}
	
	
}