#include <stdio.h>
#define L 3
#define C 4

int main(){
	float m[L][C];
	int i, j, soma, soma2;
	float somacustoA, somacustoP, totalA, totalP;
	float custo[4];
	
	//LEITURA LINHA A LINHA
	printf("Digite o estoque: \n");
	for(i=0;i<L;i++){
		printf("---Armazem %d---\n", i+1);
		for(j=0;j<C;j++){
			printf("Produto %d: ", j+1);
			scanf("%f", &m[i][j]);
		}
	}
	
	printf("\nDigite o custo de cada produto\n");
	for(i=0;i<4;i++){
		printf("Produto %d: R$ ", i+1);
		scanf("%f", &custo[i]);		   	
	}
	
	//LEITURA COLUNA A COLUNA 
	printf("\nESTOQUE\n");
	for(i=0;i<C;i++){
		printf("- PRODUTO %d\n", i+1);
		for(j=0;j<L;j++){
			printf("Armazem %d: %.1f\n", j+1, m[j][i]);
		}
	}
	
	printf("\nQuantidade total de produtos por armazem\n");
	for(i=0;i<L;i++){
		soma = 0;
		for(j=0;j<C;j++){
			soma = soma + m[i][j]; 	
		}
		printf("ARMAZEM %d: %d\n", i+1, soma);
	}
	
	printf("\nQuantidade total de produtos por tipo\n");
	for(i=0;i<C;i++){
		soma2 = 0;
		for(j=0;j<L;j++){
			 soma2 = soma2 + m[j][i];
		}
		printf("PRODUTO %d: %d\n", i+1, soma2);
	}
	
	printf("\nCusto total por armazem\n");
	for(i=0;i<L;i++){
		somacustoA = 0;
		totalA = 0;
		for(j=0;j<C;j++){	
			somacustoA = custo[j] * m[i][j];
			totalA = totalA + somacustoA;
		}
		printf("ARMAZEM %d: R$ %.2f\n", i+1, totalA);
	}
	
	printf("\nCusto total por produto\n");
	for(i=0;i<C;i++){
		somacustoP = 0;
		totalP = 0;
		for(j=0;j<L;j++){
			 somacustoP = custo[i] * m[j][i];
			 totalP = totalP + somacustoP;
		}
		printf("PRODUTO %d: %.2f\n", i+1, totalP);
	}
	
	return 0;
}