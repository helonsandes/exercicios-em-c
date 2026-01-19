#include <stdio.h>

int main(){
	int tipo, alc=0, gas=0, die=0;
	
	
	do{
		scanf("%d", &tipo);
		while(tipo<=0||tipo>4){	
			scanf("%d", &tipo);
		}
		if(tipo==1){
			alc++;
		}else if(tipo==2){
			gas++;
		}else if(tipo==3){
			die++;
		}
		
	}while(tipo!=4);
	
	printf("MUITO OBRIGADO\n");
	printf("Alcool: %d\n", alc);
	printf("Gasolina: %d\n", gas);
	printf("Diesel: %d\n", die);
	
	return 0;
}