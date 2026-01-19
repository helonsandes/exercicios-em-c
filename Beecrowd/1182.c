#include <stdio.h>
#define MAX 12

int main(){
	int i, j;
	int num;
	char carac;
	double m[MAX][MAX];
	
	scanf("%d", &num);
	scanf(" %c", &carac);
	
	for(i=0;i<MAX;i++){
		for(j=0;j<MAX;j++){
			scanf("%lf", &m[i][j]);
		}
	}
	
	double soma = 0;
	int quant = 0;
	if(carac=='S'){
		for(i=0;i<MAX;i++){
			soma += m[i][num]; 
		}
		printf("%.1lf\n", soma);
	}else if(carac=='M'){
		for(i=0;i<MAX;i++){
			soma += m[i][num];
			quant++;
		}
		printf("%.1lf\n", soma/quant);
	}
	
	return 0;
}