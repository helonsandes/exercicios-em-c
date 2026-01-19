#include <stdio.h>
#include <string.h>

// Estrutura para representar a data
struct Data {
    int dia;
    int mes;
    int ano;
};

struct Funcionario {
    char nome[20];
    char cargo[20];
    struct Data data;
    float salario;
    float valordahora;
    float hrs_extras;
};

// Função para calcular o salário final
float SalarioFinal(float salario, float valorhr, float hrs_extras) {
    return salario + ((valorhr * hrs_extras) * 1.5);
}

int main() {
    struct Funcionario f;
    
    printf("Nome:\n");
    scanf("%s", f.nome);  // sem o &
    
    printf("Cargo:\n");
    scanf("%s", f.cargo); // sem o &

    printf("Data de contratacao (dia mes ano):\n");
    scanf("%d %d %d", &f.data.dia, &f.data.mes, &f.data.ano);
    
    printf("Salario:\n");
    scanf("%f", &f.salario);
    
    printf("Valor da hora:\n");
    scanf("%f", &f.valordahora);
    
    printf("Horas extras:\n");
    scanf("%f", &f.hrs_extras);
    
    float salarioFinal = SalarioFinal(f.salario, f.valordahora, f.hrs_extras);
    printf("Salario final de %s: R$ %.2f\n", f.nome, salarioFinal);
    
    return 0;
}
