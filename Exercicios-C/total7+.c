#include <stdio.h>

int main(){
	int t1, t2, t3, a1=1, a2=1, a3=1, cont1=0, cont2=0, cont3=0;
	float nota1, nota2, nota3;
	
	//Pedindo ao usuario para digitar a quantidade de alunos de cada turma
	printf("Digite a quantidade de alunos da turma 1, 2, 3: \n");
	scanf("%d%d%d", &t1,&t2,&t3);
	
	//Pedindo a nota dos alunos na turma 1, obrigando a nota ser entre 0 e 10, e fazendo a contagem das notas > 7
	do{
		do{
			printf("Digite a nota do aluno %d na turma 1: \n", a1);
			scanf("%f", &nota1);
			
		}while(nota1<0 || nota1>10);
		a1++;
		t1--;
		if(nota1>7){
			cont1++;
		}
	}while(t1>0);
	
	do{
		do{
			printf("Digite a nota do aluno %d na turma 2: \n", a2);
			scanf("%f", &nota2);
			
		}while(nota2<0 || nota2>10);
		a2++;
		t2--;
		if(nota2>7){
			cont2++;
		}
	}while(t2>0);
	
	do{
		do{
			printf("Digite a nota do aluno %d na turma 3: \n", a3);
			scanf("%f", &nota3);
			
		}while(nota3<0 || nota3>10);
		a3++;
		t3--;
		if(nota3>7){
			cont3++;
		}
	}while(t3>0);
	//Imprimindo a quantidade de alunos com notas > 7 em cada turma
	printf("Total de alunos na turma 1 com notas > 7: %d\n", cont1);
	printf("Total de alunos na turma 2 com notas > 7: %d\n", cont2);
	printf("Total de alunos na turma 3 com notas > 7: %d\n", cont3);
	
	return 0;
}