#include <stdio.h>
#define TAM 10

void insereRespostas(char resp[]){
	int i;
	
	for(i=0;i<TAM;i++){
		printf("Resposta da %d) Questao: ", i+1);
		scanf(" %c", &resp[i]);
		while(resp[i] != 'a' && resp[i] != 'b' && resp[i] != 'c' && resp[i] != 'd' && resp[i] != 'e'){
			printf("Resposta Invalida. Digite novamente\n");
			printf("Resposta da %d questao: ", i+1);
			scanf(" %c", &resp[i]);
		}
		
	}
}

int corrigeProva(char respP[], char respA[]){
	int i, res = 0;

	for(i=0;i<TAM;i++){
		if(respA[i] == respP[i]){
			res++;
		}
	}
	
	return res; 	
}



int main(){
	char respP[TAM]; //respostas corretas da prova
	char respA[TAM]; //respostas do aluno
	int res;//quantidade de questões certas
	printf("Gabarito da Prova\n");
	insereRespostas(respP); //_________________________________ //chamada de insereRespostas
	printf("Resposta do Aluno\n");
	insereRespostas(respA); //_________________________________//chamada de insereRespostas
	res = corrigeProva(respP, respA); //_________________________________//chamada de corrigeProva
	printf("%d questoes corretas\n", res);

	return 0;
}