#include <stdio.h>

int main(){
	double opcao;
	scanf("%lf", &opcao);
	
	if(opcao >= 0 && opcao <= 25){
		printf("Intervalo [0,25]\n");
	}else if(opcao > 25 && opcao <= 50){
		printf("Intervalo (25,50]\n");
	}else if(opcao > 50 && opcao <= 75){
		printf("Intervalo (50,75]\n");
	}else if(opcao > 75 && opcao <= 100){
		printf("Intervalo (75,100]\n");
	}else{
		printf("Fora de intervalo\n");
	}
	
	
	return 0;
}