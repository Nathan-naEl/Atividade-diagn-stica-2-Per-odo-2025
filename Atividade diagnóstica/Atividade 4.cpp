#include <stdio.h>

int main() {
    float preco;
    float percentual;
    float valorFinal;

    printf("Informe o preco do produto: ");
    scanf("%f", &preco);

    printf("Informe o percentual de desconto: ");
    scanf("%f", &percentual);

    valorFinal = preco - (preco * percentual / 100);

    printf("Valor final do produto: %.2f\n", valorFinal);

    return 0;
}
