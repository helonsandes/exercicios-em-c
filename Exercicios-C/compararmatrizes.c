#include <stdio.h>

#define LINHAS 2
#define COLUNAS 2

void lerMatriz(int matriz[LINHAS][COLUNAS]) {
    int i, j;
	printf("Digite os elementos da matriz %dx%d:\n", LINHAS, COLUNAS);
    
	for ( i = 0; i < LINHAS; i++) {
        for ( j = 0; j < COLUNAS; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }
}

int saoMatrizesIguais(int matriz1[LINHAS][COLUNAS], int matriz2[LINHAS][COLUNAS]) {
    int i, j;
	for ( i = 0; i < LINHAS; i++) {
        for ( j = 0; j < COLUNAS; j++) {
            if (matriz1[i][j] != matriz2[i][j]) {
                return 0; // Matrizes são diferentes
            }
        }
    }
    return 1; // Matrizes são iguais
}

int main() {
    int matriz1[LINHAS][COLUNAS];
    int matriz2[LINHAS][COLUNAS];

    printf("Digite os elementos da primeira matriz:\n");
    lerMatriz(matriz1);

    printf("Digite os elementos da segunda matriz:\n");
    lerMatriz(matriz2);

    if (saoMatrizesIguais(matriz1, matriz2)) {
        printf("As matrizes sao iguais.\n");
    } else {
        printf("As matrizes nao sao iguais.\n");
    }

    return 0;
}