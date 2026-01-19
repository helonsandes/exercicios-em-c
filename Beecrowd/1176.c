#include <stdio.h>

int main(){
	int T[60];
	int i, primeiro=1, segundo=1, proximo=primeiro+segundo;

	for(i=0;i<T[60];i++){
		scanf("%d", &T[i]);
		T[0]= 0;
		T[1]= 1;
		T[2]= 1;
		while(proximo <= 60){
			printf("%d\n", proximo);
			primeiro = segundo;
			segundo = proximo;
			proximo = primeiro + segundo;
		}
		printf("Fib(%d) = %d\n", T[i], proximo);
			  		  		   	
	}
	
	
	return 0;
}