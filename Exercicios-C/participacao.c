#include <stdio.h>

int main (){
	int idade;
	float peso, altura;
	
	printf("Digite idade, peso e altura: \n");
	scanf("%d%f%f", &idade,&peso,&altura);
	
	if((idade>=18 && idade<=30)&&(peso>100 || altura>2)){
		
		printf("Pode Participar\n");
	}else{
		prinft("Nao Pode Participar\n");
	}
	
	
	
	
	return 0;
}