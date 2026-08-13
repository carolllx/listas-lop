#include <stdio.h>
void main(){
	//regra de negócio: podemos exceder em até 100 kilos o limite
	int limite = 1000, peso;
	printf("Digite o peso da carga do caminhão:\n");
	scanf("%d", &peso);
	if(peso > limite){
		printf("limite de peso excedido.\n");
	}else if(peso < limite + 100){
		printf("Boa viagem, limite excedido dentro da tolerância.\n");
	}else{
		printf("limite exvedido, viagem proibida.\n");
	}
	getch();
}