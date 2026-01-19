#include <stdio.h>

int main(){
	int c1, c2, qt1, qt2;
	float valor1, valor2, total;
	
	scanf("%d%d%f", &c1, &qt1, &valor1);
	scanf("%d%d%f", &c2, &qt2, &valor2);
	
	total = ((qt1 * valor1) + (qt2 * valor2));
	
	printf("VALOR A PAGAR: R$ %.2f", total);
	
	return 0;
}