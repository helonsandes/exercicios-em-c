#include <stdio.h>


typedef struct{
	int num; //numerador
	int den; //denomindaor
}tFracao;

int opcao(){
	int resp;
	while(resp<0 || resp>3){
		printf("Deseja fazer qual operacao? (somar = 0, subtrair = 1, dividir = 2 ou multiplicar = 3):\n\n");
		scanf("%d", &resp);
	}
	return resp;
}



int main(){
	int resp;
	tFracao f1;
	tFracao f2;
	
	printf("Digite numerador e denominador da fracao 1:\n");
	scanf("%d%d", &f1.num, &f1.den);
	
	printf("Digite numerador e denominador da fracao 2:\n");
	scanf("%d%d", &f2.num, &f2.den);
	
	
	resp = opcao();
	
	if(resp==0){
		if(f1.den == f2.den){
			printf("%d/%d", (f1.num+f2.num), f1.den);
		}else{
			printf("%d/%d", ((f1.num)*(f2.den))+((f2.num)*(f1.den)), ((f1.den)*(f2.den)) );
		}
	}else if(resp==1){
		if(f1.den == f2.den){
			printf("%d/%d\n", (f1.num-f2.num), f1.den);
		}else{
			printf("%d/%d\n", ((f1.num)*(f2.den))-((f2.num)*(f1.den)), ((f1.den)*(f2.den)) );
		}
	}else if(resp==2){
		printf("%d/%d\n",((f1.num)*(f2.den)), ((f1.den)*(f2.num)));
	}else if(resp==3){
		printf("%d/%d\n", ((f1.num)*(f2.num)), ((f1.den)*(f2.den)));
	}
	
	return 0;
}