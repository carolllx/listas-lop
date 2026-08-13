#include<stdio.h>
#include<windows.h>

void main(){
	for(int x = 1; x <= 10; x++){
		for(int y = 0; y <= 10; y++){
			printf("%d x %d = %d\t", y, x, x * y);
		}
		printf("\n");
	}
	getch(); 
}