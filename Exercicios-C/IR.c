#include <stdio.h>

int main(){
	float salario, imposto;
	
	printf("Digite seu salario\n");
	scanf("%f", &salario);
	
	if(salario <= 2259.20){
		printf("Nao entra no imposto de renda.\n");
	}else if(salario >= 2259.21 && salario <= 2826.65){
		printf("Aliquota 7,5%%. Imposto = %.2f\n", imposto = (((salario * 7.5)/100) - 169.44));
	}else if(salario >= 2826.66 && salario <= 3751.05){
		printf("Aliquota 15%%. Imposto = %.2f\n", imposto = (((salario * 15)/100) - 381.44));
	}else if(salario >= 3751.06 && salario <= 4664.68){
		printf("Aliquota 22,5%%. Imposto = %.2f\n", imposto = (((salario * 22.5)/100) - 662.77));
	}else if(salario >= 4664.68){
		printf("Aliquota 27,5%%. Imposto = %.2f\n", imposto = (((salario * 27.5)/100) - 896));
	}
	
	return 0;
}