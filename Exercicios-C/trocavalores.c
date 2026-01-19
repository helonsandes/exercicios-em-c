#include <stdio.h>

void trocavalores(int * x, int * y){
	int aux;
	aux = *x;
	*x = *y;
	*y = aux;
	
}

int main(){
	int x,y;
	printf("Digite dois numeros: ");
	scanf("%d%d", &x, &y);
	trocavalores(&x, &y);
	printf("%d %d", x, y);
	
	
	
	return 0;
}