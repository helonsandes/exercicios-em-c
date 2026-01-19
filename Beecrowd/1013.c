#include <stdio.h>

int main(){
	
	float a, b, s;
	
	scanf("%d%d%d", &a, &b, &s);
	
	if(a>b && a>s){
		printf("%d eh o maior", a);
	}else if(b>a && b>s){
		printf("%d eh o maior", b);
	}else if(s>a && s>b){
		printf("%d eh o maior", s);
	}
	
	return 0;
}