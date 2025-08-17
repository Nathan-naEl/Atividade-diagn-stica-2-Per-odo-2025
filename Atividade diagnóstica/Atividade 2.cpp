#include <stdio.h>

int main() {
    float salarioBase, valorHoraExtra, salarioFinal;
    int horasExtras;

    printf("Digite o salario base: ");
    scanf("%f", &salarioBase);

    printf("Digite o valor da hora extra: ");
    scanf("%f", &valorHoraExtra);

    printf("Digite a quantidade de horas extras: ");
    scanf("%d", &horasExtras);

    salarioFinal = salarioBase + (valorHoraExtra * horasExtras);

    printf("O salario total a receber é: %.2f\n", salarioFinal);

    return 0;
}
