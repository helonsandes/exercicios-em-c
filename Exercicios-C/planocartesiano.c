#include <stdio.h>

typedef struct{
	int x;
	int y;
}tPonto;

int main(){
	tPonto p;
	
	while(1){
		printf("Digite valor de x e y (0 e 0 pra sair): \n");
		scanf("%d%d", &p.x, &p.y);
		
		if(p.x>0 && p.y> 0){
			printf("Primeiro Quadrante\n");
		}else if(p.x<0 && p.y>0){
			printf("Segundo Quadrante\n");
		}else if(p.x<0 && p.y<0){
			printf("Terceiro Quadrante\n");
		}else if(p.x>0 && p.y<0){
			printf("Quarto Quadrante\n");
		}else if(p.x==0 && p.y==0){
			break;
		}else if(p.x==0){
			printf("Eixo X\n");
		}else if(p.y==0){
			printf("Eixo Y\n");
		}
			  		   	
	}
	
	
	return 0;
}