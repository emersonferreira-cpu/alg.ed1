#include <stdio.h>

#define TAMANHO 5
#define MIN_VALOR 0
#define MAX_VALOR 100

void ler_map(int *mapa, int tamanho) {
    if (mapa == NULL || tamanho <= 0) {
        printf("Erro: mapa nulo ou tamanho invalido.\n");
        return;
    }

    for (int i = 0; i < tamanho; i++) {
        do {
            printf("Digite o valor da plataforma %d: ", i);
            scanf("%d", (mapa + i));

            if (*(mapa + i) < MIN_VALOR ||
                *(mapa + i) > MAX_VALOR) {

                printf("Erro: valor invalido! Digite um valor entre %d e %d.\n",
                       MIN_VALOR, MAX_VALOR);
            }

        } while (*(mapa + i) < MIN_VALOR ||
                 *(mapa + i) > MAX_VALOR);
    }
}
      
void mostrar_mapa(const int *mapa, int tamanho) {
    if (mapa == NULL || tamanho <= 0) {
        printf("Mapa invalido!\n");
        return;
    }

    printf("\n===== MAPA =====\n");

    for (int i = 0; i < tamanho; i++) {
        printf("Indice: %d\n", i);
        printf("Endereco: %p\n", (void *)(mapa + i));
        printf("Valor: %d\n\n", *(mapa + i));
    }
}
int main() {

    int mapa[TAMANHO];
    int pontuacao_total = 0;

    ler_map(mapa, TAMANHO);

    mostrar_mapa(mapa, TAMANHO);

    printf("===== EXPLORACAO =====\n");

    for (int i = 0; i < TAMANHO; i++) {
        pontuacao_total += *(mapa + i);
    }

    printf("Pontuacao total obtida: %d\n", pontuacao_total);

    return 0;
}