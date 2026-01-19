#include <stdio.h>

int main(){
	int vimpar[5], vpar[5], num;
	int i, j, conti=0, contp=0;
	
	printf("Digite 15 valores\n");
	for(i=0;i<15;i++){
		scanf("%d", &num);
		
		if(num % 2 == 0){
			vpar[contp] = num;
			contp++;
			if(contp==5){
				for(j=0;j<5;j++){
					printf("par[%d]= %d\n", j, vpar[j]);
				}
				contp = 0;
			}
			
		}else if(num % 2 != 0){
			vimpar[conti] = num;
			conti++;
			if(conti==5){
				for(j=0;j<5;j++){
					printf("impar[%d]= %d\n", j, vimpar[j]);
				}
				conti = 0;
			}
		}	
	} 	
	for(j=0;j<conti;j++){
		printf("impar[%d] = %d\n", j, vimpar[j]);
	}
	for(j=0;j<contp;j++){
		printf("par[%d] = %d\n", j, vpar[j]);
	}
	
	
	return 0;
}