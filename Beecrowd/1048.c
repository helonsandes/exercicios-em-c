#include <stdio.h>

int main(){
	double x;
	
	scanf("%lf", &x);
	
	if(x<=400){
		x = (x*15)/100;
		printf("Novo salario:%lf\nReajuste ganho:%lf\nEm percentual:%lf\n", x, );
	}
	
	
	
    return 0;
}