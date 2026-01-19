#include <stdio.h>
#include <string.h>
#define MAX 3

typedef struct{
	int dia;
	int mes;
}tData;

typedef struct{
	char nome[80];
	char email[80];
	tData niver;
}tPessoa;

int cadastra(int quant, tPessoa vet[]){
	int i;
	char email[80];
	
	if(quant>=MAX){
		return 0;
	}
	
	printf("Digite o email:\n");
	scanf("%s", email);
	for(i=0;i<quant;i++){
		if(strcmp(vet[i].email, email)==0){
			return -1;
		}
	}
	
	strcpy(vet[quant].email, email);
	printf("Digite seu nome:\n");
 	scanf(" %[^\n]", vet[quant].nome); // Lê o nome com espaços
	printf("Digite dia do seu aniversario:\n");
	scanf("%d", &vet[quant].niver.dia);
	printf("Digite mes do seu aniversario:\n");
	scanf("%d", &vet[quant].niver.mes);
	
	return 1;
	
}

int localiza (char email[ ], int quant, tPessoa vet[]){
	int i;
	
	for(i=0;i<quant;i++){
		if(strcmp(vet[i].email, email)==0){
			return i;
		}
	}
	return -1;
}

void AniversariantesDoMes(int mes, int quant, tPessoa vet[]){
	int i, cont=0;
	
	for(i=0;i<quant;i++){
		if(vet[i].niver.mes == mes){
			printf("Email: %s\n", vet[i].email);
			printf("Nome: %s\n", vet[i].nome);
			printf("Dia e Mes Do Aniversario: %d/%d\n", vet[i].niver.dia, vet[i].niver.mes);
			printf("\n");
			cont++;
		}
	}
	if(cont==0){
		printf("Nenhum aniversariante nesse mes\n");
	}
}


int main(){
	int opcao;
	int resp;
	int quant = 0;
	tPessoa vet[MAX];
	
	while(1){
		
		printf("Deseja qual opcao?\n1 - Cadastrar\n2 - Localizar\n3 - Aniversariantes do mes\n0 - Sair\n");
		scanf("%d", &opcao);
		
		if(opcao==0){
			break;
		}else if(opcao==1){
			resp = cadastra(quant, vet);
			if(resp==0){
				printf("Vetor esta cheio\n");
			}else if(resp==1){
				quant++;
				printf("Pessoa cadastrada com sucesso\n");
			}else if(resp==-1){
				printf("Email ja cadastrado\n");
			}
			
		}else if(opcao==2){
			char email[80];
			printf("Digite o email da pessoa ao qual procura\n");
			scanf("%s", email);
			resp = localiza(email, quant, vet);
			if(resp==-1){
				printf("Pessoa nao encontrada\n");
			}else{
				printf("Email: %s\n", vet[resp].email);
				printf("Nome: %s\n", vet[resp].nome);
				printf("Aniversario: %d/%d\n", vet[resp].niver.dia, vet[resp].niver.mes);
			}
		}else if(opcao==3){
			int mes;
			printf("Digite o mes que deseja verificar os aniversariantes\n");
			scanf("%d", &mes);
			AniversariantesDoMes(mes, quant, vet);
		}
	}
	
	
	return 0;
}