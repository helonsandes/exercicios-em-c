#include <stdio.h>
#define P 4
#define A 3

int menu(){
	int resp;

	printf("MENU\n");
	printf("1. Estoque por tipo de produto\n");
	printf("2. Estoque por armazem\n");
	printf("3. Total de unidades por tipo produto\n");
	printf("4. Total de unidade em cada armazem\n");
	printf("5. Custo total por tipo de produto\n");
	printf("6. Custo total em cada armazem\n");
	printf("7. Alterar quantidade de um tipo de produto\n");
	printf("8. Alterar o custo de um tipo de produto\n");
	printf("0. Sair\n");
	scanf("%d", &resp);

	return resp;
}

void imprimeEstoquePorProduto(int est[A][P]){
	int i, j;
	printf("c) ESTOQUE:\n");
	for(i=0;i<P;i++){
		printf("PRODUTO %d:\n", i+1);	   	
		for(j=0;j<A;j++){
			printf("Armazem %d: %d\n", j+1, est[j][i]);
		}
	}
}

void imprimeEstoquePorArmazem(int est[A][P]){
	int i, j;
	for(i=0;i<A;i++){
		printf("ARMAZEM %d:\n", i+1);	   	
		for(j=0;j<P;j++){
			printf("Produto %d: %d\n", j+1, est[i][j]);
		}
	}
}

void imprimeTotalPorProduto(int est[A][P]){
	int i, j, soma;
	printf("e) Quantidade total de produtos por tipo:\n");
	for(i=0;i<P;i++){
		soma = 0;	   	
		for(j=0;j<A;j++){
			soma += est[j][i]; 
		}
		printf("PRODUTO %d: %d\n", i+1, soma);
	}
}

void imprimeTotalPorArmazem(int est[A][P]){
	int i, j;
	printf("d) Quantidade total de produtos por armazem:\n");
	int soma;
	for(i=0;i<A;i++){
		soma = 0;	   	
		for(j=0;j<P;j++){
			soma += est[i][j];
		}
		printf("ARMAZEM %d: %d\n", i+1, soma);
	}
}

void imprimeCustoTotalPorProduto(int est[A][P], float custo[P]){
	int i, j;
	printf("h) Custo total por produto:\n");
	float custoTP;
	float somaTP;
	for(i=0;i<P;i++){
		custoTP = 0;	   	
		for(j=0;j<A;j++){
		somaTP = est[j][i] * custo[i];
		custoTP += somaTP;
		somaTP = 0;	
		}
		printf("PRODUTO %d: R$ %.2f\n", i+1, custoTP);
	}
}

void imprimeCustoTotalPorArmazem(int est[A][P], float custo[P]){
	int i, j;
	printf("g) Custo total por armazem:\n");
	float custoTA;
	float somaTA;
	for(i=0;i<A;i++){
		custoTA = 0;	   	
		for(j=0;j<P;j++){	
		somaTA = est[i][j] * custo[j];
		custoTA += somaTA;
		somaTA = 0;	
		}
		printf("ARMAZEM %d: R$ %.2f\n", i+1, custoTA);
	}
}

void alterarQtDeUmTipoDeProduto(int est[A][P]){
	int p, a, qt;
	printf("Qual produto deseja alterar a quantidade (1, 2, 3, 4) e em qual armazem (1, 2, 3)?\n");
	printf("Produto:\nArmazem:\n");
	scanf("%d%d", &p, &a);
	printf("Qual a nova quantidade do produto %d no armazem %d?", p, a);
	scanf("%d", &qt);
	a--;
	p--;
	est[a][p]=qt;
	printf("Quantidade do produto %d no armazem %d atualizado com sucesso\n", p, a);
	
}

void alterarCustoDeUmTipoDeProduto(float custo[]){
	int resp;
	float valor;
	
	printf("Qual produto deseja alterar o custo?\n");
	scanf("%d", &resp);
	printf("Qual o novo valor?\n"); 
	scanf("%f", &valor);
	
	if(resp==1){
		custo[0] = valor;
	}else if(resp==2){
		custo[1] = valor;
	}else if(resp==3){
		custo[2] = valor;
	}else if(resp==4){
		custo[3] = valor;
	}
	printf("Custo do produto %d modificado com sucesso.", resp);
}

int main(){
	int m[A][P];
	int i, j, resp;
	float custo[4];
	
	
	printf("a) Digite o estoque:\n");
	for(i=0;i<A;i++){
		printf("ARMAZEM %d\n", i+1);	   	
		for(j=0;j<P;j++){
			printf("Produto %d: ", j+1);
			scanf("%d", &m[i][j]);
		}
	}
	
	printf("b) Digite o custo de cada produto:\n");
	for(i=0;i<P;i++){
		printf("Produto %d: R$ ", i+1);
		scanf("%f", &custo[i]);
	}
	
	while(1){
		resp = menu();
		if(resp==0){
			break;
		}else if(resp==1){
			imprimeEstoquePorProduto(m);
		}else if(resp==2){
			imprimeEstoquePorArmazem(m);
		}else if(resp==3){
			imprimeTotalPorProduto(m);
		}else if(resp==4){
			imprimeTotalPorArmazem(m);
		}else if(resp==5){
			imprimeCustoTotalPorProduto(m, custo);
		}else if(resp==6){
			imprimeCustoTotalPorArmazem(m, custo);
		}else if(resp==7){
			alterarQtDeUmTipoDeProduto(m);
		}else if(resp==8){
			alterarCustoDeUmTipoDeProduto(custo);
		}
			
	}
	
	return 0;
}