#include <stdio.h>
void main(){
	int nc[100];
	float e, v, pp;
	
	printf("Digite o nome da cidade :\n");
	scanf("%s", &nc);
	
	printf("Informe a quantidade de eleitores : ");
	scanf("%f", &e);
	
	printf("Informe a quantidade de votos : ");
	scanf("%f", &v);
	
	pp = v / e * 100;
	
	printf("A porcentagem de participação dos eleitores da cidade %s na última eleição foi de %f");
	getch();
}