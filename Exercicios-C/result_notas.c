#include <stdio.h>

int main() {
    int continuar = 1; // Variável para controlar se o usuário deseja continuar
    int nota;
    int contador_notas_menor_que_4 = 0, contador_notas_maior_ou_igual_a_7 = 0;
    int contador_notas = 0;
    int maior_nota = 0;
    int menor_nota = 10;
    float soma_notas = 0, soma_notas_maiorq7 = 0, media_notas, media_notas_maior_ou_igual_a_7;

    while (continuar == 1) {
        // Solicitar a entrada do usuário e garantir que seja uma nota válida
        do {
            printf("Digite a nota (de 0 a 10): ");
            scanf("%d", &nota);

            // Verificar se a nota está no intervalo válido
            if (nota < 0 || nota > 10) {
                printf("Por favor, digite uma nota válida entre 0 e 10.\n");
            }
        } while (nota < 0 || nota > 10);

        // Verificar e imprimir o resultado da nota
        if (nota >= 9) {
            printf("Nota Excelente!\n");
        } else if (nota < 7) {
            printf("Estude mais!\n");
        }
		//Somar notas maiores que 7 e contar a quantidade de notas maiores que 7 para fazer a média
		if(nota>=7){
			soma_notas_maiorq7 += nota;
			contador_notas_maior_ou_igual_a_7++;
		}
		
        // Atualizar as variáveis para as estatísticas
        if (nota < 4) {
            
			contador_notas_menor_que_4++;
        }
		
		//Somar as notas e contar a quantidade de notas para fazer a média
        soma_notas += nota;
        contador_notas++;

        // Verificar e atualizar a maior e a menor nota
        if (nota > maior_nota) {
            maior_nota = nota;
        }

        if (nota < menor_nota) {
            menor_nota = nota;
        }

        // Perguntar ao usuário se deseja continuar
        printf("Deseja digitar mais uma nota? (1 para Sim / 0 para Nao): ");
        scanf("%d", &continuar);
    }

    // Calcular médias
    media_notas = soma_notas / contador_notas;
    media_notas_maior_ou_igual_a_7 = soma_notas_maiorq7 / contador_notas_maior_ou_igual_a_7;

    // Imprimir resultados finais
    printf("\nResultados Finais:\n");
    printf("Quantidade de notas menores que 4: %d\n", contador_notas_menor_que_4);
    printf("Maior nota: %d\n", maior_nota);
    printf("Menor nota: %d\n", menor_nota);
    printf("Media de todas as notas: %.2f\n", media_notas);
    printf("Media das notas maiores ou iguais a 7: %.2f\n", media_notas_maior_ou_igual_a_7);

    return 0;
}