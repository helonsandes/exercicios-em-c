#include <stdio.h>

int main(){
	int tempo;
	
	scanf("%d", &tempo);
	
	//a entrada é em segundos
	
	printf("%d:%d:%d\n", tempo/3600,tempo%3600/60,tempo%60/1 );
	
	
	return 0;
}