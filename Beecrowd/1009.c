#include <stdio.h>

int main(){
	char nome[15];
	double salario, montante, total;
	
	scanf(" %s", nome);
	scanf("%lf", &salario);
	scanf("%lf", &montante);
	
	montante = ((15 * montante)/100);
	
	total = salario + montante;
	
	printf("TOTAL = %.2lf\n", total);
	
	return 0;
}