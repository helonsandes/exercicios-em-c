#include <stdio.h>

int main() {
    int numeros[100];
    int maior, posicao;
	int i;
    // Leitura dos 100 números inteiros
    for ( i = 0; i < 5; i++) {
        scanf("%d", &numeros[i]);
    }

    // Inicializa o maior valor e sua posição
    maior = numeros[0];
    posicao = 0;

    // Encontrar o maior valor e sua posição
    for (i = 1; i < 5; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
            posicao = i;
        }
    }

    // Apresenta o maior valor e a posição (posição + 1 para ser 1-indexado)
    printf("%d\n%d\n", maior, posicao + 1);
    

    return 0;
}
