#include <stdio.h>

int main(){
	int num, i, soma= 0;
	
	printf("Digite um numero: \n");
	scanf("%d", &num);
	
	//Verificar se é um numero perfeito
	for(i=1;i<num;i++){
		
		if(num % i == 0){
			 soma += i;	
		}
		
	}
	
	if(soma == num){
		printf("E um numero perfeito!!!\n");
	}else{
		printf("Nao e um numero perfeito!!!\n");
	}
	
	return 0;
}