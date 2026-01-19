#include <stdio.h>

int main(){
	int idade, cont = 0;
	float salario, somasalario = 0, mediasalario;
	
	
	do{
		
		printf("Digite um valor entre 1 e 4(1 - até 24 anos, 2 - de 25 a 39 anos , 3 - de 40 a 50 anos, 4 - 51 anos ou mais): \n"); 
		scanf("%d", &idade);                                                        
		
		//Validar o valor entre 1 e 4, e pedir ao usuario que digite o salario
		if(idade >= 1 || idade <= 4){
			printf("Digite o salario (Digite negativo se quiser finalizar o processo): \n");
			scanf("%f", &salario);
		}
		//Somatorio dos salario, e contador da quantidade de salarios de 51 anos ou mais
		if(salario >= 0){
			
			if(idade == 4){
				somasalario = somasalario + salario;
				cont++;
			}
		}
			
	}while(salario >= 0);
	
	//Media do salario de pessoas com 51 anos ou mais
	if(cont>0){
		mediasalario = somasalario / cont;
		printf("A media do salario das pessoas com 51 anos ou mais e: %.2f\n", mediasalario);	
	}else{
		printf("Nenhum usuario com 51 anos ou mais foi encontrado !!!");
	}

	return 0;
}