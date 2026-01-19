#include <stdio.h>

void lerNumeros(int vet[]){
	int i;
	
	for(i=0;i<6;i++){
		scanf("%d", &vet[i]);
		while(vet[i] < 1 || vet[i] > 99){
			scanf("%d", &vet[i]);
		}
	}
}

void verificaNumeros(int vet1[], int vet2[]){
	int i, j, cont = 0;
	
	for(i=0;i<6;i++){
		for(j=0;j<6;j++){
			if(vet1[i]==vet2[j]){
				cont++;
			}
			
		}
	}
	if(cont < 3){
		printf("azar\n");
	}else if(cont==3){
		printf("terno\n");
	}else if(cont==4){
		printf("quadra\n");
	}else if(cont==5){
		printf("quina\n");
	}else if(cont==6){
		printf("sena\n");
	}
	
}

int main(){
	int vet1[6];
	int vet2[6];
	
	printf("Digite seus numeros(Entre 1 e 99):");
	lerNumeros(vet1);
	printf("Digite os numeros sorteados(Entre 1 e 99):");
	lerNumeros(vet2);
	
	verificaNumeros(vet1, vet2);
	
	
	return 0;
}