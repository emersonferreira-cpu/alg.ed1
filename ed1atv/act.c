#include <stdio.h>

void aplicar_dano(int *vida, int dano) {
    if (vida != NULL) {
        *vida = *vida - dano;
    }
}

void restaurar_vida(int *vida){
    if (vida != NULL) {
        *vida = 100; // Restaurar a vida para 100
        }
}

void aplicar_pontuacao_dupla(int *pontuacao) {
    if (pontuacao != NULL) {
        *pontuacao = *pontuacao * 2; // Dobra a pontuação
    }
}

int main() {
    int vida = 100;
    int pontuacao = 50;
    int dano;

    printf("=== ESTADO INICIAL ===\n");
    printf("vida: %d\n", vida);
    printf("Enedereco da vida na main: %p\n",(void *)&vida);

    printf("Pontuacao: %d\n", pontuacao);
    printf("Endereco da pontuacao na main: %p\n",(void *)&pontuacao);

    // Solicita ao usuário o valor do dano
    printf("Digite quanto de dano o jogador vai receber: ");
    scanf("%d", &dano);
   
    printf("\n=== APLICANDO DANO ===\n");
    printf("Endereco da vida depois da funcao: %p\n",(void *)&vida);
 
    aplicar_dano(&vida, dano);

    //restarando a vida

    printf("\n=== RESTAURANDO VIDA ===\n");
    restaurar_vida(&vida);

    printf("Vida depois da restauracao: %d\n", vida);
    printf("Endereco da vida: %p\n", (void *)&vida);

    //Drobando a pontuação
    printf("\n=== APLICANDO PONTUACAO DUPLA ===\n");
    printf("pontucao antes: %d\n", pontuacao);

    aplicar_pontuacao_dupla(&pontuacao);

    printf("Pontuacao depois: %d\n", pontuacao);
    printf("Endereco da pontuacao: %p\n", (void *)&pontuacao);

    return 0;
}