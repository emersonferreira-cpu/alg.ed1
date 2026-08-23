#include <stdio.h>

void aplicar_dano(int *vida, int dano) {
    if (vida != NULL) {
        *vida = *vida - dano;
    }
}

void restaurar_vida(int *vida) {
    if (vida != NULL) {
        *vida = 100;
    }
}

void aplicar_pontuacao_dupla(int *pontuacao) {
    if (pontuacao != NULL) {
        *pontuacao = *pontuacao * 2;
    }
}

int main() {
    int vida = 100;
    int pontuacao = 50;
    int dano;

    // Cada posição representa uma plataforma
    int pontuacoes[5] = {10, 20, 30, 15, 25};
    int alturas[5] = {5, 10, 15, 8, 12};

    int pontuacao_total = 0;
    int altura_total = 0;

    printf("========== ESTADO INICIAL ==========\n");
    printf("Vida: %d\n", vida);
    printf("Endereco da vida: %p\n", (void *)&vida);

    printf("Pontuacao: %d\n", pontuacao);
    printf("Endereco da pontuacao: %p\n\n", (void *)&pontuacao);

    printf("Digite quanto de dano o jogador vai receber: ");
    scanf("%d", &dano);

    printf("\nVida antes do dano: %d\n", vida);
    aplicar_dano(&vida, dano);
    printf("Vida depois do dano: %d\n\n", vida);

    printf("Vida antes da restauracao: %d\n", vida);
    restaurar_vida(&vida);
    printf("Vida depois da restauracao: %d\n\n", vida);

    printf("Pontuacao antes de dobrar: %d\n", pontuacao);
    aplicar_pontuacao_dupla(&pontuacao);
    printf("Pontuacao depois de dobrar: %d\n\n", pontuacao);

    printf("========== PLATAFORMAS ==========\n");

    for (int i = 0; i < 5; i++) {

        /*
           O ponteiro avança de acordo com o tamanho do tipo int.
           Assim, vetor + i aponta para a posição i do vetor
           e *(vetor + i) retorna o conteúdo dessa posição.
        */

        printf("Plataforma %d\n", i);

        printf("Endereco da pontuacao: %p\n",
               (void *)(pontuacoes + i));
        printf("Pontuacao: %d\n",
               *(pontuacoes + i));

        printf("Endereco da altura: %p\n",
               (void *)(alturas + i));
        printf("Altura: %d\n\n",
               *(alturas + i));

        pontuacao_total += *(pontuacoes + i);
        altura_total += *(alturas + i);
    }

    printf("========== RESULTADO FINAL ==========\n");
    printf("Vida final: %d\n", vida);
    printf("Pontuacao final: %d\n", pontuacao);
    printf("Pontuacao total das plataformas: %d\n", pontuacao_total);
    printf("Altura total do percurso: %d\n", altura_total);

    return 0;
}