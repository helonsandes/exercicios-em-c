#include <stdio.h>


int main(){
	int N;
	char nome[30];
	int i, S, B, A, S1, B1, A1;
	double somaS = 0, somaB= 0, somaA= 0, somaS1= 0, somaB1= 0, somaA1= 0;
	
	scanf("%d", &N);
	while(N<1 || N>100){
		scanf("%d", &N);
	}
	
	for(i=0;i<N;i++){
		scanf("%s", nome);
		
		scanf("%d%d%d", &S, &B, &A);
		while(S < 0 || B < 0 || A < 0 || S>10000 || B>10000 || A>10000){
			scanf("%d%d%d", &S, &B, &A);
		}
		
		scanf("%d%d%d", &S1, &B1, &A1);
		while(S1 < 0 || S1 > S || B1 < 0 || B1 > B || A1 < 0 || A1 > B){
			scanf("%d%d%d", &S1, &B1, &A1);
		}
		
		somaS += S;
		somaB += B;
		somaA += A;
		somaS1 += S1;
		somaB1 += B1;
		somaA1 += A1;
	}
	
	printf("Pontos de Saque: %.2lf %%.\n",(somaS1/somaS)*100);
	printf("Pontos de Bloqueio: %.2lf %%.\n",(somaB1/somaB)*100);
	printf("Pontos de Ataque: %.2lf %%.\n",(somaA1/somaA)*100 );
	return 0;
}