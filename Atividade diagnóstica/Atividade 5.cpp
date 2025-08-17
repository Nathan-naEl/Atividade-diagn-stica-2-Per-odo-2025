#include <stdio.h>

int main() {
    int maquinas_iniciais = 8;
    int pecas_iniciais = 120;
    int horas = 5;

    float producao_por_maquina;
    int maquinas_novas = 10;
    float pecas_totais;

    producao_por_maquina = (float)pecas_iniciais / maquinas_iniciais;
    pecas_totais = producao_por_maquina * maquinas_novas;

    printf("Quantidade de pecas produzidas: %.0f\n", pecas_totais);

    return 0;
}
