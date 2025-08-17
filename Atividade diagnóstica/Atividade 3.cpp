#include <stdio.h>

int main() {
    float raio;
    float area;
    float perimetro;

    printf("Informe o raio do circulo: ");
    scanf("%f", &raio);

    area = 3.14159 * raio * raio;
    perimetro = 2 * 3.14159 * raio;

    printf("Area: %.2f\n", area);
    printf("Perimetro: %.2f\n", perimetro);

    return 0;
}
