#include <stdio.h>

int main(){
	int qt_alunos, cont= 0, aluno = 1;
	float nota;
	
	printf("Digite a quantidade de alunos: \n");
	scanf("%d", &qt_alunos);
	
	do{
		
		do{
			printf("Digite a nota do aluno %d: \n", aluno);
			scanf("%f", &nota);
		}while(nota<0 || nota>10);			   	
		
		aluno++;
		qt_alunos--;
		
		if(nota>7){
			cont++;
		}
		
	}while(qt_alunos>0);
	
	
	printf("Total de alunos com nota > 7: %d\n", cont);
	
	return 0;
}