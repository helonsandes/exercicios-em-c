#include <stdio.h>


int main(){
	float vHORAT,nHORAS;

	printf("Digite o valor da hora de trabalho.\n");
	scanf("%f", &vHORAT);

	printf("Digite numero de horas trabalhado por dia.\n");
	scanf("%f", &nHORAS);
	

	printf("Salario Liquido No Mes = %.2f\n", vHORAT*nHORAS*30);
	
	return 0;
}
