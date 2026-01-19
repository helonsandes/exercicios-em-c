#include <stdio.h>
 
int main() {
    int n_func, hrs;
    float valor_hrs, salario;
    
    scanf("%d", &n_func);
    scanf("%d", &hrs);
    scanf("%f", &valor_hrs);
    
    salario = valor_hrs * hrs;
    
    printf("NUMBER = %d\n", n_func);
    printf("SALARY = U$ %.2f", salario);
    
    return 0;
}