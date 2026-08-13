#include <stdio.h>
void main(){
	float r, h, a, v;
	
	printf("Informe o raio do cilindro em cm : ");
	scanf("%f", &r);
	
	printf("Informe a altua do cilindro em cm : ");
	scanf("%f", &h);
	
	a = 2 * 3,14 * r * (r + h);
	v = 3,14 * (r * r) * h;
	
	printf("A área do cilindro equivale a %2.f cm2 e o volume do cilindro equivale a %2.f cm3", a, v);
	
	getch();
	
}