#include <stdio.h>
#include <string.h>

void modificaPalavra(char v[]) {
    int i, j = 0;
    int tam = strlen(v);
    char nova[100];  // Ajuste o tamanho de acordo com a necessidade
    
    for (i = 0; i < tam; i++) {
        nova[j++] = v[i];     // Copia o caractere original
        if (i < tam - 1) {    // Adiciona espaço se não for o último caractere
            nova[j++] = ' ';
        }
    }
    nova[j] = '\0';           // Finaliza a nova string com o caractere nulo
    strcpy(v, nova);
}

int main() {
    char palavra[50];
    
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    modificaPalavra(palavra);
    printf("Palavra modificada: %s\n", palavra);
    
    return 0;
}
