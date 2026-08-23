#include <stdio.h>

void aplicandodano(int *vida, int dano) {
    *vida = *vida - dano;
}

void aplicandovida(int *vida, int cura) {
    *vida = *vida + cura;
}

void tesouro(int *estadoTesouro) {
    *estadoTesouro = 1;
}

int main() {
    int vida = 100;
    int estadoTesouro = 0;
    int cura, dano;

    printf("=== ESTADO INICIAL ===\n");
    printf("Vida: %d\n", vida);
    printf("Tesouro: %s\n\n",
           estadoTesouro ? "Ativo" : "Inativo");

    printf("Digite quanto de dano o jogador vai receber: ");
    scanf("%d", &dano);

    printf("\nVida antes do dano: %d\n", vida);
    aplicandodano(&vida, dano);
    printf("Vida depois do dano: %d\n\n", vida);

    printf("Digite quanto de vida o jogador vai recuperar: ");
    scanf("%d", &cura);

    printf("\nVida antes da restauracao: %d\n", vida);
    aplicandovida(&vida, cura);
    printf("Vida depois da restauracao: %d\n\n", vida);

    printf("Ativando tesouro...\n");
    tesouro(&estadoTesouro);

    printf("Tesouro: %s\n",
           estadoTesouro ? "Ativo" : "Inativo");

      return 0;}