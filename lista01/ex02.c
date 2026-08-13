#include <stdio.h>
void main(){
	float v, d, t;
	int minutos, horas;
	printf("Digite a velocidade em km/h a distância km:\n");
	scanf("%f %f", &v, &d);
	t = d / v * 60;
	horas = t / 60;
	minutos = t - horas * 60;
	printf("você levará %d horas e %d minutos para percorrer a distância",horas, minutos);
	getch();
}