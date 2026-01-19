#include <stdio.h>

int main(){
	int num, maiornum=0;
	
	
	do{
		scanf("%d", &num);
		
		if(num>maiornum){
			maiornum=num;
		}
		
	}while(num!=0);
	
	printf("%d\n", maiornum);
	
	
	return 0;
}