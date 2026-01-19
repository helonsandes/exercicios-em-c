#include <stdio.h>

int main() {
  int saida, duracao, fuso;
  scanf("%d %d %d", &saida, &duracao, &fuso);
  
  if(saida == 0){
    saida = 24;
  }
  saida = ((saida + duracao + fuso) % 24);
  printf("%d\n",saida);

	return 0;
}