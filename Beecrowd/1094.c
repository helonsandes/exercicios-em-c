#include <stdio.h>

int main(){
	int i, n, quant;
	double contT=0, contR=0, contS=0, contC=0;
	char cobaia;
	
	scanf("%d", &n);
	
	for(i=0;i<n; i++){
		scanf("%d", &quant);
		
		while(quant<1 && quant<15){
			scanf("%d", &quant);
		}
		
		scanf(" %c", &cobaia);
		
		if(cobaia == 'R'){
			contR += quant;
		}else if(cobaia == 'S'){
			contS += quant;
		}else if(cobaia == 'C'){
			contC += quant;
		}
		
		contT += quant; 
		
	}
	
	printf("Total: %.0lf cobaias\n", contT);
	printf("Total de coelhos: %.0lf\n", contC);
	printf("Total de ratos: %.0lf\n", contR);
	printf("Total de sapos: %.0lf\n", contS);
	printf("Percentual de coelhos: %.2lf %%\n", contC/contT * 100);
	printf("Percentual de ratos: %.2lf %%\n", contR/contT * 100);
	printf("Percentual de sapos: %.2lf %%\n", contS/contT * 100);
	
	return 0;
}