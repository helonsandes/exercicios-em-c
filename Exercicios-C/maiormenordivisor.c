#include <stdio.h>

int divisor(int n, int *max, int *min){
	
	if(n % 2 != 0 && n % 3 != 0){
		return 0;
	}
	
	if(n % 2 == 0){
		*max = n/2;
		*min = 2;
		return 1;
	}else{
		*max = n/3;
		*min = 3;
		return 1;
	}
	
}

int main(){
	int n, max, min;
	
	do{
		printf("Digite um numero inteiro maior que 0: ");
		scanf("%d", &n);
	}while(n<=0);
	if(divisor(n, &max, &min)==1){
		printf("Maior divisor menor que %d: %d\n", n, max);
		printf("Menor divisor maior que 1: %d\n", min);
	}else{
		printf("Numero primo\n");
	}
	
	
	return 0;
}