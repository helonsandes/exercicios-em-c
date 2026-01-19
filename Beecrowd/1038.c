#include <stdio.h>

double valorLanche(int cod, int qt){
	double total;
	
	if(cod==1){
		total = qt * 4;
	}else if(cod==2){
		total = qt * 4.5;
	}else if(cod==3){
		total = qt * 5;
	}else if(cod == 4){
		total = qt * 2;
	}else if(cod == 5){
		total = qt * 1.5;
	}
	
	return total;
}


int main(){
	int cod, qt;
	double total;
	
	scanf("%d%d", &cod, &qt);
	
	total = valorLanche(cod, qt);
	
	printf("Total: R$ %.2lf\n", total);
	
	return 0;
}