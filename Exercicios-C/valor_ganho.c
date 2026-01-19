#include <stdio.h>

int calculaValorGanho(int valor, int custo, int qt_vendida){
	   int valorganho = ((valor - custo) * qt_vendida);
	   
	   return valorganho;	
}


int main(){
	int valor, custo, qt_vendida;
	int valorganho;
	printf("Digite o valor de venda do produto: \n", valor);
	scanf("%d", &valor);
	printf("Digite o valor do custo do produto: \n", custo);
	scanf("%d", &custo);
	printf("Digite a quantidade vendida do produto: \n", qt_vendida);
	scanf("%d", &qt_vendida);
	
	valorganho=calculaValorGanho(valor, custo, qt_vendida);
	
	printf("Valor Ganho: %d", valorganho);

}