#include <stdio.h>

int leNaoNegativo(){
	int num;
	printf("Digite um valor >= 0\n");
	scanf("%d", &num);
	
	while(num<0){
		printf("Valor invalido, repita\n");
		scanf("%d", &num);	
	}
	return num;
}

int somaDivisores(int num){
	int i, soma = 0;
	for(i=1;i<num;i++){
		if(num % i == 0){
			soma += i;
		}
	}
	return soma;
}

int saoAmigos(int a, int b){
	int dA = somaDivisores(a);
	int dB = somaDivisores(b);
	if(dA == b && dB == a){
		return 1;
	}else{
		return 0;
	}
	
}


int main(){
	int a, b, dA, dB;
	int i;
	
	do{
		a = leNaoNegativo();
		if(a == 0){
			break;
		}
		b = leNaoNegativo();
		if(b == 0){
			break;
		}
		
		if(saoAmigos(a,b) == 1){
			printf("Sao amigos\n");
		}else{
			printf("Nao sao amigos\n");
		}
		
	}while(1);
	
	
	
	return 0;
}