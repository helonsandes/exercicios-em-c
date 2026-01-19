#include <stdio.h>
#define MAX 12

int main(){
	int i, j;
	char O;
	double m[MAX][MAX];

	scanf(" %c", &O);
	
	for(i=0;i<MAX;i++){
		for(j=0;j<MAX;j++){
			scanf("%lf", &m[i][j]);
		}
	}
	
	double soma = 0;
	int cont = 0;
	for(i=0;i<MAX;i++){
		for(j=i+1;j<MAX;j++){
			soma += m[i][j];
			cont++;
		}
	}
	
	if(O=='S'){
		printf("%.1lf\n", soma);
	}else if(O=='M'){
		printf("%.1lf\n", soma/cont);
	}
	
	return 0;
}