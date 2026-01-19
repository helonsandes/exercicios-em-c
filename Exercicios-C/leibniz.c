#include <stdio.h>

int main() {
    int numParcelas;
    double pi = 0.0;
    int sinal = 1;
    int divisor = 1;

    printf("Cálculo de PI usando a fórmula de Leibniz\n");
    printf("Informe a quantidade de parcelas da soma: ");
    scanf("%d", &numParcelas);

    for (int i = 0; i < numParcelas; i++) {
        double parcela = (double)sinal / divisor;
        pi += parcela;

        sinal *= -1;
        divisor += 2;
    }

    pi *= 4;

    printf("O valor aproximado de PI é: %.15lf\n", pi);

    return 0;
}