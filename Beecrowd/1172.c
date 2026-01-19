#include <stdio.h>

int main(){
	int X[10];
	int i, cont = 0;
	
	for(i=0;i<10;i++){
		scanf("%d", &X[i]);

		if(X[i]<=0){
			X[i] = 1;
		}
		
		printf("X[%d] = %d\n", cont, X[i]);
		cont++;
	}
	
	return 0;
}