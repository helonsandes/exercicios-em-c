#include <stdio.h>

typedef struct{
	int num;
	int den;
}tFracao;


void verificafracao(tFracao f1, tFracao f2){
	
	if((f1.num * f2.den) == (f2.num * f1.den)){
		printf("Fracoes equivalentes.\n");
	}else{
		printf("Fracoes NAO equivalentes.\n");
	}	

}


int main(){
	tFracao f1;
	tFracao f2;
	
	printf("Digite a fracao 1 (Numerador > 0): ");
	scanf("%d%d", &f1.num, &f1.den);
	while(f1.num == 0){
		printf("Numerador < 0. Digite novamente a fracao 1: ");
		scanf("%d%d", &f1.num,&f1.den);
	}
	
	printf("Digite a fracao 2 (Numerador > 0): ");
	scanf("%d%d", &f2.num,&f2.den);
	while(f2.num == 0){
		printf("Numerador < 0. Digite novamente a fracao 2: ");
		scanf("%d%d", &f2.num,&f2.den);
	}
	
	
	verificafracao(f1, f2);
	
	
	
	return 0;
}