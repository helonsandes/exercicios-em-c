#include <stdio.h>

int main(){
	int dia, mes, qt_brindes, cont = 0;
	
	//Leitura do numero de brindes que serao distribuidos!!!
	printf("Qual a quantidade de brindes a ser distribuidos: \n ");
	scanf("%d", &qt_brindes);
	
	while(qt_brindes > 0){
		//Leitura do dia e mes do aniversario!!!
		printf("Digite dia e mes de seu aniversario: \n");
		scanf("%d%d", &dia,&mes);
		
		//Condicao para receber o brinde!!!
		if(dia%mes == 0){
			printf("PARABENS!\n");
			qt_brindes--;
		}
		//Contador das pessoas que nao receberam o brinde!!!
		if(dia%mes != 0){
			cont++;
		}	
		//Indicar que acabaram os brindes!!!
		if(qt_brindes == 0){
			printf("PROMOCAO ENCERRADA!\n");
			break;
		}
	
	}
	//Mostrar a quantidade de pessoas que nao receberam o brinde!!!
	printf("Pessoas que nao receberam o brinde: %d", cont);
	
	return 0;
}