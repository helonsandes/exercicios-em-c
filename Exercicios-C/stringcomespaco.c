#include<stdio.h>
#include<string.h>

int main(){
	char nome[30];
	
	printf("Digite seu nome completo\n");
	fflush(stdin);
	scanf("%[^\n]", nome);
	
	printf("Nome Digitado: %s\n", nome);
	
	return 0;
}