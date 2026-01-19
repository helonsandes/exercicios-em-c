#include <stdio.h>
#define TAM 5

int saoIguais(int vetor1[], int vetor2[], int tamanho) {
    int contagem[TAM+1] = {0}; // Array para contar a frequência de cada número nos vetores

    // Contar a frequência de cada número no primeiro vetor
    int i;
	for ( i = 0; i < tamanho; i++) {
        contagem[vetor1[i]]++;
    }

    // Decrementar a frequência de cada número no segundo vetor
    // Se encontrarmos um número no segundo vetor que não está no primeiro, ou vice-versa, os vetores não são iguais
    for ( i = 0; i < tamanho; i++) {
        if (contagem[vetor2[i]] == 0) {
            return 0; // Vetores não são iguais
        }
        contagem[vetor2[i]]--;
    }

    // Se os dois loops acima passarem sem retornar 0, os vetores são iguais
    return 1;
}

int main() {
    int vetor1[TAM] = {1, 2, 3, 4, 5};
    int vetor2[TAM] = {5, 4, 3, 2, 1}; // Mesmos elementos, ordem diferente

    if (saoIguais(vetor1, vetor2, TAM)) {
        printf("Os vetores sao iguais.\n");
    } else {
        printf("Os vetores nao sao iguais.\n");
    }

    return 0;
}