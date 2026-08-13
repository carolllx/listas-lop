#include <stdio.h>
void main(){
	int a,b,c,d;
	printf("Digite uma nota");
	scanf("%d", &a);
	d = a + b + c/3;
	if(a > 6){
		printf("aprovado");
		
	}else if(b < 7){
		printf("reprovado");
	}
	
}