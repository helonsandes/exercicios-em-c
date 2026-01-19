#include <stdio.h>
#define MAX 12

int main(){
	int i, j;
	double m[MAX][MAX];
	char O;
	
	scanf(" %c", &O);
	
	
	for(i=0;i<MAX;i++){
		for(j=0;j<MAX;j++){
			scanf("%lf", &m[i][j]);
		}
	}
	
	double soma = 0;
	int cont = 0;
	int aux = 1;
	for(i=0;i<MAX;i++){
		for(j=0;j<MAX-aux;j++){
			soma += m[i][j];
			cont++;
		}
		aux++;
	}
	
	
	if(O=='S'){
		printf("%.1lf\n", soma);
	}else if(O=='M'){
		printf("%.1lf\n", soma/cont);
	}
	
	return 0;
}